/*
 * XREFs of IppForwardMulticastPackets
 * Callers:
 *     IppDispatchMfeQueuedPackets
 *     IppDispatchReceivePacketHelper
 *     IppDispatchSendPacketHelper
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppCompleteAndFreePacketList
 *     IppCreateClonePacketForForwarding
 *     IppCreateCopyPacketForForwarding
 *     IppCreateMfeForPacket
 *     IppDereferenceMfe
 *     IppEnqueuePacketToMfeUnderLock
 *     IppFindMfeUnderLock
 *     IppForwardPackets
 *     IppIsMfeSetMemoryQuotaExceeded
 *     IppLogPacketDiscard
 *     IppNotifyMfeChange
 *     IppRestartMfeTimer
 *     RtlAcquireReadLockAtDpcLevel
 */

char __fastcall IppForwardMulticastPackets(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  unsigned int *v4; // r13
  int *v6; // r12
  int v7; // esi
  __int64 v9; // rax
  unsigned __int8 v10; // al
  int v11; // edi
  volatile signed __int32 *MfeUnderLock; // rbx
  __int64 v13; // rdi
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rdi
  char *CopyPacketForForwarding; // rax
  volatile signed __int32 *v18; // r15
  __int64 v19; // r12
  char *ClonePacketForForwarding; // rax
  char *v21; // r13
  __int64 v22; // r8
  int *v23; // rcx
  int v25; // [rsp+20h] [rbp-69h]
  int v26; // [rsp+20h] [rbp-69h]
  NET_BUFFER_LIST *v27; // [rsp+38h] [rbp-51h]
  _DWORD *v28; // [rsp+40h] [rbp-49h]
  _DWORD *v29; // [rsp+40h] [rbp-49h]
  int v30; // [rsp+50h] [rbp-39h]
  int v31; // [rsp+60h] [rbp-29h] BYREF
  int v32; // [rsp+64h] [rbp-25h] BYREF
  int *v33; // [rsp+68h] [rbp-21h]
  unsigned int *v34; // [rsp+70h] [rbp-19h]
  unsigned int *v35; // [rsp+78h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int8 v38; // [rsp+F8h] [rbp+6Fh]
  char v40; // [rsp+108h] [rbp+7Fh]

  v3 = *(_QWORD *)a1;
  v4 = *(unsigned int **)(a2 + 240);
  v40 = 0;
  v31 = 293;
  v6 = *(int **)(v3 + 40);
  v7 = -536850433;
  v34 = *(unsigned int **)(a2 + 256);
  v9 = *(_QWORD *)(a2 + 272);
  v33 = v6;
  v32 = -536850433;
  v35 = v4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v6 == &Ipv4Global )
  {
    v10 = *(_BYTE *)(v9 + 8);
  }
  else
  {
    v10 = *(_BYTE *)(v9 + 7);
  }
  v38 = v10;
  if ( v10 <= 1u )
  {
    v11 = 128;
    v7 = -536854208;
    goto LABEL_56;
  }
  if ( (*((int (__fastcall **)(unsigned int *))v6 + 21))(v4) < 3 )
  {
    v11 = 288;
    v7 = -536854207;
    goto LABEL_56;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v3 + 712) + 16LL));
  MfeUnderLock = IppFindMfeUnderLock(*(_QWORD *)a1, (const char *)v4, v34);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 712) + 24LL));
  v13 = *(_QWORD *)(v3 + 712);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 16), &LockHandle);
  while ( *(_DWORD *)(v13 + 24) )
  {
    ;
  }
  if ( !MfeUnderLock )
  {
    goto LABEL_13;
  }
  if ( *(volatile signed __int32 **)MfeUnderLock == MfeUnderLock )
  {
    IppDereferenceMfe((__int64)MfeUnderLock);
LABEL_13:
    MfeUnderLock = IppFindMfeUnderLock(v3, (const char *)v4, v34);
    if ( !MfeUnderLock )
    {
      if ( IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 712)) )
      {
        v11 = 289;
        v7 = -536854205;
      }
      else
      {
        if ( (int)IppCreateMfeForPacket(v3, v4, v34, a2) >= 0 )
        {
          v11 = v31;
          v7 = v32;
        }
        else
        {
          v11 = 264;
          v7 = -536854206;
        }
        IppNotifyMfeChange(v3, 0, a2, a1, v25, 0, 0LL);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_55;
    }
    goto LABEL_19;
  }
  if ( !*((_DWORD *)MfeUnderLock + 15) )
  {
    IppRestartMfeTimer((__int64)MfeUnderLock);
  }
LABEL_19:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v14 = *((_DWORD *)MfeUnderLock + 15);
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( !v15 )
    {
      v16 = *(_QWORD *)(v3 + 712);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v16 + 16), &LockHandle);
      while ( *(_DWORD *)(v16 + 24) )
      {
        ;
      }
      if ( *(volatile signed __int32 **)MfeUnderLock == MfeUnderLock )
      {
        v11 = 284;
        v7 = -536854202;
      }
      else if ( *((_DWORD *)MfeUnderLock + 28) >= 4u || IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 712)) )
      {
        v11 = 289;
        v7 = -536854203;
      }
      else
      {
        CopyPacketForForwarding = IppCreateCopyPacketForForwarding(a2, *(int **)(v3 + 40));
        if ( CopyPacketForForwarding )
        {
          IppEnqueuePacketToMfeUnderLock((__int64)MfeUnderLock, (__int64)CopyPacketForForwarding);
          v11 = v31;
          v7 = v32;
        }
        else
        {
          v11 = 264;
          v7 = -536854204;
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_54;
    }
    if ( v15 == 1 )
    {
      ++*((_DWORD *)MfeUnderLock + 35);
      *((_QWORD *)MfeUnderLock + 18) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL);
      IppDereferenceMfe((__int64)MfeUnderLock);
      v11 = 285;
      v7 = -536854201;
    }
    else
    {
      v11 = 284;
      v7 = -536854200;
    }
    goto LABEL_56;
  }
  ++*((_DWORD *)MfeUnderLock + 35);
  if ( *(_DWORD *)(a1 + 8) != *((_DWORD *)MfeUnderLock + 10) )
  {
    ++*((_DWORD *)MfeUnderLock + 38);
    IppNotifyMfeChange(v3, 2, a2, a1, v25, 0, 0LL);
    IppDereferenceMfe((__int64)MfeUnderLock);
    v11 = 284;
    v7 = -536854199;
    goto LABEL_56;
  }
  *((_QWORD *)MfeUnderLock + 18) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL);
  v18 = (volatile signed __int32 *)*((_QWORD *)MfeUnderLock + 12);
  if ( v18 == MfeUnderLock + 24 )
  {
    goto LABEL_53;
  }
  do
  {
    v19 = *(_QWORD *)(*((_QWORD *)v18 + 2) + 8LL);
    if ( v38 <= *(_BYTE *)(v19 + 465) )
    {
      v30 = -536854198;
      v28 = *(_DWORD **)(*((_QWORD *)v18 + 2) + 8LL);
      v27 = *(NET_BUFFER_LIST **)(a2 + 8);
      v26 = 128;
LABEL_44:
      v6 = v33;
      IppLogPacketDiscard(*((_WORD *)v33 + 14), *(_DWORD *)(a2 + 44), v34, v4, v26, 1, 0, v27, v28, 3, v30);
      goto LABEL_51;
    }
    ClonePacketForForwarding = IppCreateClonePacketForForwarding(a2, v33);
    v21 = ClonePacketForForwarding;
    if ( !ClonePacketForForwarding )
    {
      v4 = v35;
      v30 = -536854197;
      v28 = (_DWORD *)v19;
      v27 = *(NET_BUFFER_LIST **)(a2 + 8);
      v26 = 264;
      goto LABEL_44;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v18 + 2) + 4LL));
    v22 = *((_QWORD *)v18 + 2);
    ClonePacketForForwarding[176] |= 0x80u;
    v23 = v33;
    *((_QWORD *)ClonePacketForForwarding + 26) = v22;
    if ( IppForwardPackets(
           (__int64)v23,
           (unsigned int *)a1,
           *(_QWORD *)(v22 + 8),
           (__int64)ClonePacketForForwarding,
           v22,
           0,
           0,
           &v31,
           &v32) )
    {
      ++*((_DWORD *)v18 + 6);
      v6 = v33;
      v40 = 1;
      **(_QWORD **)(a3 + 8) = v21;
      *(_QWORD *)(a3 + 8) = v21;
    }
    else
    {
      v29 = (_DWORD *)v19;
      v6 = v33;
      IppLogPacketDiscard(
        *((_WORD *)v33 + 14),
        *(_DWORD *)(a2 + 44),
        v34,
        v35,
        v31,
        1,
        0,
        *((NET_BUFFER_LIST **)v21 + 1),
        v29,
        3,
        -536854196);
      IppCompleteAndFreePacketList(v21, 0);
    }
    v4 = v35;
LABEL_51:
    v18 = *(volatile signed __int32 **)v18;
  }
  while ( v18 != MfeUnderLock + 24 );
  v7 = -536850433;
LABEL_53:
  v11 = 293;
LABEL_54:
  IppDereferenceMfe((__int64)MfeUnderLock);
LABEL_55:
  if ( v11 != 293 )
  {
LABEL_56:
    IppLogPacketDiscard(
      *((_WORD *)v6 + 14),
      *(_DWORD *)(a2 + 44),
      v34,
      v4,
      v11,
      1,
      1,
      *(NET_BUFFER_LIST **)(a2 + 8),
      (_DWORD *)a1,
      3,
      v7);
  }
  return v40;
}
