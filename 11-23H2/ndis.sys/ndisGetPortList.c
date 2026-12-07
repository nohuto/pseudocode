/*
 * XREFs of ?ndisGetPortList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_NDIS_PORT@@@Z
 * Callers:
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisGetPortList(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PORT **a2)
{
  unsigned int v2; // esi
  unsigned int v5; // r14d
  _DWORD *Pool2; // rax
  struct _NDIS_PORT *v7; // rdi
  _LIST_ENTRY *v8; // r8
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v10; // r9
  _NET_IF_DIRECTION_TYPE DirectionType; // ecx
  _NDIS_PORT_AUTHORIZATION_STATE DefaultPortRcvAuthorizationState; // eax
  unsigned int v13; // ecx
  KIRQL v14; // dl
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  NewIrql = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x24u,
      (LPGUID)&WPP_740369199f403c504b96f54c3be14249_Traceguids,
      a1);
  }
  *a2 = 0LL;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  v5 = a1->NumberOfActivePorts + 1;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 96 * v5, 'opDN');
  v7 = (struct _NDIS_PORT *)Pool2;
  if ( Pool2 )
  {
    Pool2[9] = 0;
    v8 = (_LIST_ENTRY *)(Pool2 + 24);
    Pool2[10] = 0;
    Flink = a1->PortList.Flink;
    v10 = (_LIST_ENTRY *)Pool2;
    *(_QWORD *)Pool2 = Pool2 + 24;
    *((_WORD *)Pool2 + 16) = 384;
    *((_WORD *)Pool2 + 17) = 64;
    Pool2[12] = a1->MediaConnectState;
    *((_QWORD *)Pool2 + 7) = a1->XmitLinkSpeed;
    *((_QWORD *)Pool2 + 8) = a1->RcvLinkSpeed;
    DirectionType = a1->IfBlock->DirectionType;
    Pool2[19] = a1->DefaultPortSendControlState;
    Pool2[20] = a1->DefaultPortRcvControlState;
    Pool2[21] = a1->DefaultPortSendAuthorizationState;
    DefaultPortRcvAuthorizationState = a1->DefaultPortRcvAuthorizationState;
    v7->PortCharacteristics.Direction = DirectionType;
    v13 = 1;
    v7->PortCharacteristics.RcvAuthorizationState = DefaultPortRcvAuthorizationState;
    while ( Flink != &a1->PortList && v13 < v5 )
    {
      if ( LODWORD(Flink[1].Flink) == 4 )
      {
        v10 = v8;
        v8->Flink = v8 + 6;
        ++v13;
        v8[2] = *(_LIST_ENTRY *)((char *)Flink + 24);
        v8[3] = *(_LIST_ENTRY *)((char *)Flink + 40);
        v8[4] = *(_LIST_ENTRY *)((char *)Flink + 56);
        v8[5] = *(_LIST_ENTRY *)((char *)Flink + 72);
        v8 += 6;
      }
      Flink = Flink->Flink;
    }
    v10->Flink = 0LL;
  }
  else
  {
    v2 = -1073741670;
  }
  v14 = NewIrql;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v14);
  if ( !v2 )
  {
    *a2 = v7;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x25u,
      (LPGUID)&WPP_740369199f403c504b96f54c3be14249_Traceguids,
      a1,
      v2);
  }
  return v2;
}
