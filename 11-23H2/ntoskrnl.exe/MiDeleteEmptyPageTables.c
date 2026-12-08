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
  int result; // eax
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  unsigned int v28; // [rsp+20h] [rbp-E0h]
  struct _KTHREAD *v29; // [rsp+28h] [rbp-D8h]
  _OWORD v32[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+78h] [rbp-88h]
  _QWORD v34[22]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v35[22]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v36[24]; // [rsp+1E0h] [rbp+E0h] BYREF

  memset(v36, 0, 0xB8uLL);
  v33 = 0LL;
  memset(v32, 0, sizeof(v32));
  memset(v35, 0, 0xA8uLL);
  memset(v34, 0, sizeof(v34));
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
  v29 = v15;
  _disable();
  AbEntrySummary = v15->AbEntrySummary;
  if ( v15->AbEntrySummary )
  {
    goto LABEL_12;
  }
  AbEntrySummary = KiAbTryReclaimOrphanedEntries(1LL, v15);
  if ( AbEntrySummary )
  {
    v15 = v29;
LABEL_12:
    _BitScanForward(&v18, AbEntrySummary);
    v28 = v18;
    v15->AbEntrySummary = AbEntrySummary & ~(1 << v18);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v26 = *SchedulerAssist;
      do
      {
        v27 = v26;
        v26 = _InterlockedCompareExchange(SchedulerAssist, v26 & 0xFFDFFFFF, v26);
      }
      while ( v27 != v26 );
      if ( (v26 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        v15 = v29;
      }
    }
    _enable();
    v16 = &v15[1].Process + 12 * v28;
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
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(Process + 1232), (__int64 *)v16, Process + 1232);
  }
  if ( v16 )
  {
    *((_BYTE *)v16 + 18) = 1;
  }
LABEL_20:
  v35[14] = v9;
  v35[4] = v32;
  LODWORD(v35[15]) = 128;
  v22 = MiTbFlushType(Process + 1664);
  WORD2(v36[0]) = 0;
  v36[2] = 0LL;
  v36[3] = 0LL;
  LODWORD(v36[0]) = v22;
  v34[2] = v36;
  v23 = BYTE4(v35[15]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    v23 = 1;
  }
  LODWORD(v36[1]) = 20;
  HIDWORD(v34[1]) = 0;
  BYTE4(v35[15]) = v23;
  LODWORD(v34[0]) = 7;
  v34[3] = Process + 1664;
  BYTE4(v34[0]) = BYTE4(v34[0]) & 0xE3 | 4;
  v34[21] = v35;
  v34[19] = MiDeleteEmptyPageTable;
  v34[20] = MiDeleteEmptyPageTableTail;
  v34[4] = a1;
  v34[5] = a2;
  HIBYTE(v34[0]) = MiLockWorkingSetShared((_KPROCESS *)(Process + 1664));
  MiWalkPageTables((__int64)v34);
  result = MiUnlockWorkingSetShared(Process + 1664, HIBYTE(v34[0]));
  if ( v9 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)v14);
    }
    KeAbPostRelease(v14);
    if ( (*p_SpecialApcDisable)++ == -1
      && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    goto LABEL_28;
  }
  return result;
}
