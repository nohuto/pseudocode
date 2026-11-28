/*
 * XREFs of IppForwardMulticastPackets @ 0x1C018D364
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0035160 (IppDispatchReceivePacketHelper.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C018D0F8 (IppDispatchMfeQueuedPackets.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppForwardPackets @ 0x1C0086CF4 (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppLogPacketDiscard @ 0x1C0182134 (IppLogPacketDiscard.c)
 *     IppCreateClonePacketForForwarding @ 0x1C018CD6C (IppCreateClonePacketForForwarding.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C018CE0C (IppCreateCopyPacketForForwarding.c)
 *     IppCreateMfeForPacket @ 0x1C018CFE4 (IppCreateMfeForPacket.c)
 *     IppDereferenceMfe @ 0x1C018D0B8 (IppDereferenceMfe.c)
 *     IppEnqueuePacketToMfeUnderLock @ 0x1C018D1DC (IppEnqueuePacketToMfeUnderLock.c)
 *     IppFindMfeUnderLock @ 0x1C018D2AC (IppFindMfeUnderLock.c)
 *     IppIsMfeSetMemoryQuotaExceeded @ 0x1C018DB0C (IppIsMfeSetMemoryQuotaExceeded.c)
 *     IppNotifyMfeChange @ 0x1C018DB6C (IppNotifyMfeChange.c)
 *     IppRestartMfeTimer @ 0x1C018DF2C (IppRestartMfeTimer.c)
 */

char __fastcall IppForwardMulticastPackets(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  IN6_ADDR *v4; // r13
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
  PSLIST_ENTRY CopyPacketForForwarding; // rax
  volatile signed __int32 *v18; // r15
  __int64 v19; // r12
  char *ClonePacketForForwarding; // rax
  char *v21; // r13
  __int64 v22; // r8
  int *v23; // rcx
  int v25; // [rsp+20h] [rbp-69h]
  __int64 v26; // [rsp+38h] [rbp-51h]
  _DWORD *v27; // [rsp+40h] [rbp-49h]
  _DWORD *v28; // [rsp+40h] [rbp-49h]
  int v29; // [rsp+50h] [rbp-39h]
  int v30; // [rsp+60h] [rbp-29h] BYREF
  int v31; // [rsp+64h] [rbp-25h] BYREF
  int *v32; // [rsp+68h] [rbp-21h]
  IN6_ADDR *v33; // [rsp+70h] [rbp-19h]
  IN6_ADDR *v34; // [rsp+78h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int8 v37; // [rsp+F8h] [rbp+6Fh]
  char v39; // [rsp+108h] [rbp+7Fh]

  v3 = *(_QWORD *)a1;
  v4 = *(IN6_ADDR **)(a2 + 240);
  v39 = 0;
  v30 = 293;
  v6 = *(int **)(v3 + 40);
  v7 = -536850433;
  v33 = *(IN6_ADDR **)(a2 + 256);
  v9 = *(_QWORD *)(a2 + 272);
  v32 = v6;
  v31 = -536850433;
  v34 = v4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v6 == &Ipv4Global )
    v10 = *(_BYTE *)(v9 + 8);
  else
    v10 = *(_BYTE *)(v9 + 7);
  v37 = v10;
  if ( v10 <= 1u )
  {
    v11 = 128;
    v7 = -536854208;
    goto LABEL_56;
  }
  if ( (*((int (__fastcall **)(IN6_ADDR *))v6 + 21))(v4) < 3 )
  {
    v11 = 288;
    v7 = -536854207;
    goto LABEL_56;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v3 + 712) + 16LL));
  MfeUnderLock = IppFindMfeUnderLock(*(_QWORD *)a1, (const char *)v4, v33);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 712) + 24LL));
  v13 = *(_QWORD *)(v3 + 712);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 16), &LockHandle);
  while ( *(_DWORD *)(v13 + 24) )
    ;
  if ( !MfeUnderLock )
    goto LABEL_13;
  if ( *(volatile signed __int32 **)MfeUnderLock == MfeUnderLock )
  {
    IppDereferenceMfe((__int64)MfeUnderLock);
LABEL_13:
    MfeUnderLock = IppFindMfeUnderLock(v3, (const char *)v4, v33);
    if ( !MfeUnderLock )
    {
      if ( (unsigned __int8)IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 712)) )
      {
        v11 = 289;
        v7 = -536854205;
      }
      else
      {
        if ( (int)IppCreateMfeForPacket(v3, (__int64)v4, (__int64)v33, a2) >= 0 )
        {
          v11 = v30;
          v7 = v31;
        }
        else
        {
          v11 = 264;
          v7 = -536854206;
        }
        IppNotifyMfeChange(v3, 0, a2, a1);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_55;
    }
    goto LABEL_19;
  }
  if ( !*((_DWORD *)MfeUnderLock + 15) )
    IppRestartMfeTimer(MfeUnderLock);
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
        ;
      if ( *(volatile signed __int32 **)MfeUnderLock == MfeUnderLock )
      {
        v11 = 284;
        v7 = -536854202;
      }
      else if ( *((_DWORD *)MfeUnderLock + 28) >= 4u
             || (unsigned __int8)IppIsMfeSetMemoryQuotaExceeded(*(_QWORD *)(v3 + 712)) )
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
          v11 = v30;
          v7 = v31;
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
    IppNotifyMfeChange(v3, 2, a2, a1);
    IppDereferenceMfe((__int64)MfeUnderLock);
    v11 = 284;
    v7 = -536854199;
    goto LABEL_56;
  }
  *((_QWORD *)MfeUnderLock + 18) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL);
  v18 = (volatile signed __int32 *)*((_QWORD *)MfeUnderLock + 12);
  if ( v18 == MfeUnderLock + 24 )
    goto LABEL_53;
  do
  {
    v19 = *(_QWORD *)(*((_QWORD *)v18 + 2) + 8LL);
    if ( v37 <= *(_BYTE *)(v19 + 465) )
    {
      v29 = -536854198;
      v27 = *(_DWORD **)(*((_QWORD *)v18 + 2) + 8LL);
      v26 = *(_QWORD *)(a2 + 8);
      v25 = 128;
LABEL_44:
      v6 = v32;
      IppLogPacketDiscard(*((_WORD *)v32 + 14), *(_DWORD *)(a2 + 44), v33, v4, v25, 1, 0, v26, v27, 3, v29);
      goto LABEL_51;
    }
    ClonePacketForForwarding = IppCreateClonePacketForForwarding(a2, v32);
    v21 = ClonePacketForForwarding;
    if ( !ClonePacketForForwarding )
    {
      v4 = v34;
      v29 = -536854197;
      v27 = (_DWORD *)v19;
      v26 = *(_QWORD *)(a2 + 8);
      v25 = 264;
      goto LABEL_44;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v18 + 2) + 4LL));
    v22 = *((_QWORD *)v18 + 2);
    ClonePacketForForwarding[176] |= 0x80u;
    v23 = v32;
    *((_QWORD *)ClonePacketForForwarding + 26) = v22;
    if ( IppForwardPackets(
           (__int64)v23,
           a1,
           *(_QWORD *)(v22 + 8),
           (__int64)ClonePacketForForwarding,
           v22,
           0,
           0,
           &v30,
           &v31) )
    {
      ++*((_DWORD *)v18 + 6);
      v6 = v32;
      v39 = 1;
      **(_QWORD **)(a3 + 8) = v21;
      *(_QWORD *)(a3 + 8) = v21;
    }
    else
    {
      v28 = (_DWORD *)v19;
      v6 = v32;
      IppLogPacketDiscard(
        *((_WORD *)v32 + 14),
        *(_DWORD *)(a2 + 44),
        v33,
        v34,
        v30,
        1,
        0,
        *((_QWORD *)v21 + 1),
        v28,
        3,
        -536854196);
      IppCompleteAndFreePacketList((_SLIST_ENTRY *)v21, 0);
    }
    v4 = v34;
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
LABEL_56:
    IppLogPacketDiscard(
      *((_WORD *)v6 + 14),
      *(_DWORD *)(a2 + 44),
      v33,
      v4,
      v11,
      1,
      1,
      *(_QWORD *)(a2 + 8),
      (_DWORD *)a1,
      3,
      v7);
  return v39;
}
