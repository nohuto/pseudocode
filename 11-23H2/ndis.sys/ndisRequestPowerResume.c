/*
 * XREFs of ?ndisRequestPowerResume@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     NdisMIdleNotificationCompleteEx
 * Callees:
 *     ?ndisCancelDequeuedDirectOidRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@@Z
 *     ?ndisMoveLinkedList@@YAXPEAU_LIST_ENTRY@@0@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisReplayRecvNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     PktMonClientNblDropNdis
 */

void __fastcall ndisRequestPowerResume(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rdi
  KIRQL v3; // al
  int v4; // ecx
  KIRQL v5; // bp
  struct _NET_BUFFER_LIST *v6; // rsi
  struct _NET_BUFFER_LIST *v7; // r14
  __int64 v8; // r8
  struct _NET_BUFFER_LIST *Alignment; // rax
  struct _LIST_ENTRY v10; // [rsp+30h] [rbp-18h] BYREF

  SelectiveSuspend = a1->SelectiveSuspend;
  v10 = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  v4 = *((_DWORD *)SelectiveSuspend + 126);
  v5 = v3;
  if ( (v4 & 0x30) == 0x10 )
  {
    if ( (v4 & 0x400) != 0 )
    {
      KeSetEvent((PRKEVENT)((char *)SelectiveSuspend + 248), 0, 0);
      v6 = (struct _NET_BUFFER_LIST *)*((_QWORD *)SelectiveSuspend + 68);
      *((_QWORD *)SelectiveSuspend + 68) = 0LL;
      *((_QWORD *)SelectiveSuspend + 69) = (char *)SelectiveSuspend + 544;
      v7 = (struct _NET_BUFFER_LIST *)*((_QWORD *)SelectiveSuspend + 70);
      *((_QWORD *)SelectiveSuspend + 70) = 0LL;
      *((_QWORD *)SelectiveSuspend + 71) = (char *)SelectiveSuspend + 560;
      ndisMoveLinkedList(&v10, (struct _LIST_ENTRY *)((char *)SelectiveSuspend + 584));
      KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v5);
      if ( v6 )
      {
        if ( byte_1C00F5390 && (*((_DWORD *)&a1->PktMonComp + 14) & 2) != 0 )
        {
          PktMonClientNblDropNdis((__int64)&a1->PktMonComp, (__int64)v6, v8, 2LL, -1071448017, -536866807);
        }
        Alignment = v6;
        do
        {
          Alignment->Status = -1073676271;
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
        }
        while ( Alignment );
        ndisMSendNetBufferListsCompleteInternal(a1, v6, 0);
      }
      if ( v7 )
      {
        ndisReplayRecvNbls(a1, v7);
      }
      ndisCancelDequeuedDirectOidRequests(a1, &v10);
    }
    else
    {
      *((_DWORD *)SelectiveSuspend + 126) = v4 | 0x20;
      KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v3);
      ndisRequestDevicePowerD0(a1, NdisMEventD0_SSResume);
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v3);
  }
}
