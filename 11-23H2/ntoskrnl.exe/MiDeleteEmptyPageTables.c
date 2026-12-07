/*
 * XREFs of MiDeleteEmptyPageTables
 * Callers:
 *     MiWriteAwePtes
 *     MmFreeVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     LOCK_ADDRESS_SPACE
 *     memset
 *     MiLocateAddress
 *     MiLockVad
 *     MiLockWorkingSetShared
 *     MiTbFlushType
 *     MiUnlockVad
 *     MiUnlockWorkingSetShared
 *     MiVadPureReserve
 *     MiWalkPageTables
 *     MmGetSessionIdEx
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

int __fastcall MiDeleteEmptyPageTables(unsigned __int64 a1, unsigned __int64 a2, char a3)
{
  struct _KTHREAD *CurrentThread; // r15
  __int64 Process; // r13
  __int64 **Address; // rax
  __int64 v9; // rsi
  int v10; // edx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int16 *p_SpecialApcDisable; // r12
  ULONG_PTR v14; // rdi
  struct _KTHREAD *v15; // r9
  _KPROCESS **v16; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v18; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  int v22; // eax
  char v23; // al
  __int64 v24; // rdx
  int result; // eax
  __int64 v26; // rdx
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  unsigned int v30; // [rsp+20h] [rbp-E0h]
  struct _KTHREAD *v31; // [rsp+28h] [rbp-D8h]
  _OWORD v34[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h]
  _QWORD v36[22]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v37[22]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v38[24]; // [rsp+1E0h] [rbp+E0h] BYREF

  memset(v38, 0, 0xB8uLL);
  v35 = 0LL;
  memset(v34, 0, sizeof(v34));
  memset(v37, 0, 0xA8uLL);
  memset(v36, 0, sizeof(v36));
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  if ( (a3 & 1) != 0 )
  {
    v9 = 0LL;
    v14 = Process + 1232;
    p_SpecialApcDisable = &CurrentThread->SpecialApcDisable;
    goto LABEL_20;
  }
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)CurrentThread->ApcState.Process);
  if ( (*(_DWORD *)(Process + 1124) & 0x20) != 0 )
  {
    return UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
  }
  Address = MiLocateAddress(a1);
  v9 = (__int64)Address;
  if ( !Address
    || a2 >> 12 > (*((unsigned int *)Address + 7) | ((unsigned __int64)*((unsigned __int8 *)Address + 33) << 32)) )
  {
    return UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
  }
  MiLockVad((__int64)CurrentThread, (__int64)Address);
  if ( (*(_DWORD *)(v9 + 48) & 0x200000) == 0
    || !MiVadPureReserve(v9)
    || (v10 & 0x6200000) == 0x4200000
    || (v11 = *(unsigned int *)(v9 + 52),
        LODWORD(v11) = v11 & 0x7FFFFFFF,
        v12 = v11 | ((unsigned __int64)*(unsigned __int8 *)(v9 + 34) << 31),
        v12 == 0x7FFFFFFFDLL)
    || (v10 & 4) != 0
    || v12 >= 0x7FFFFFFFDLL && v12 != 0x7FFFFFFFELL )
  {
LABEL_28:
    MiUnlockVad((__int64)CurrentThread, v9);
    return UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
  }
  p_SpecialApcDisable = &CurrentThread->SpecialApcDisable;
  v14 = Process + 1232;
  --CurrentThread->SpecialApcDisable;
  v15 = KeGetCurrentThread();
  v16 = 0LL;
  v31 = v15;
  _disable();
  AbEntrySummary = v15->AbEntrySummary;
  if ( v15->AbEntrySummary )
  {
    goto LABEL_12;
  }
  AbEntrySummary = KiAbTryReclaimOrphanedEntries(1LL, (__int64)v15);
  if ( AbEntrySummary )
  {
    v15 = v31;
LABEL_12:
    _BitScanForward(&v18, AbEntrySummary);
    v30 = v18;
    v15->AbEntrySummary = AbEntrySummary & ~(1 << v18);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v28 = *SchedulerAssist;
      do
      {
        v29 = v28;
        v28 = _InterlockedCompareExchange(SchedulerAssist, v28 & 0xFFDFFFFF, v28);
      }
      while ( v29 != v28 );
      if ( (v28 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        v15 = v31;
      }
    }
    _enable();
    v16 = &v15[1].Process + 12 * v30;
    if ( v14 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v15->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *((_DWORD *)v16 + 2) = SessionId;
    *v16 = (_KPROCESS *)(v14 & 0x7FFFFFFFFFFFFFFCLL);
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(Process + 1232, v16, Process + 1232);
  }
  if ( v16 )
  {
    *((_BYTE *)v16 + 18) = 1;
  }
LABEL_20:
  v37[14] = v9;
  v37[4] = v34;
  LODWORD(v37[15]) = 128;
  v22 = MiTbFlushType(Process + 1664);
  WORD2(v38[0]) = 0;
  v38[2] = 0LL;
  v38[3] = 0LL;
  LODWORD(v38[0]) = v22;
  v36[2] = v38;
  v23 = BYTE4(v37[15]);
  if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
  {
    v23 = 1;
  }
  LODWORD(v38[1]) = 20;
  HIDWORD(v36[1]) = 0;
  BYTE4(v37[15]) = v23;
  LODWORD(v36[0]) = 7;
  v36[3] = Process + 1664;
  BYTE4(v36[0]) = BYTE4(v36[0]) & 0xE3 | 4;
  v36[21] = v37;
  v36[19] = MiDeleteEmptyPageTable;
  v36[20] = MiDeleteEmptyPageTableTail;
  v36[4] = a1;
  v36[5] = a2;
  HIBYTE(v36[0]) = MiLockWorkingSetShared(Process + 1664);
  MiWalkPageTables(v36);
  LOBYTE(v24) = HIBYTE(v36[0]);
  result = MiUnlockWorkingSetShared(Process + 1664, v24);
  if ( v9 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v14);
    }
    KeAbPostRelease(v14);
    if ( (*p_SpecialApcDisable)++ == -1
      && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(1LL, v26);
    }
    goto LABEL_28;
  }
  return result;
}
