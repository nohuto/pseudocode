/*
 * XREFs of KiParkCurrentProcessor
 * Callers:
 *     KeTransitionProcessorParkState
 *     KiSearchForNewThread
 * Callees:
 *     __security_check_cookie
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAdjustReadyQueueScanOwnerOnParkingChange
 *     KiAdjustRescheduleContextForParking
 *     KiCommitRescheduleContext
 *     KiCompleteRescheduleContext
 *     KiFlushReadyLists
 *     KiFlushSoftwareInterruptBatch
 *     KiIsPrcbThread
 *     KiProcessDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiTransitionSchedulingGroupGeneration
 *     KiUpdateThreadPriority
 *     memset
 */

__int64 __fastcall KiParkCurrentProcessor(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  unsigned __int64 v8; // rsi
  __int64 v9; // rdx
  char v10; // al
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // r11
  char v18[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v21[3]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int8 v22[336]; // [rsp+50h] [rbp-B0h] BYREF

  v18[0] = 0;
  v19 = 0LL;
  memset(v22, 0, sizeof(v22));
  v8 = *(_QWORD *)(a1 + 200);
  _InterlockedXor64((volatile signed __int64 *)(a2 + 80), v8);
  KiAdjustReadyQueueScanOwnerOnParkingChange(a1, a2, 1, v18);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a2 + 112));
  v10 = *(_BYTE *)(a1 + 35) | 8;
  *(_BYTE *)(a1 + 35) = v10;
  if ( (v10 & 1) == 0 )
  {
    v20 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)a2, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v20);
      }
      while ( *(_QWORD *)a2 );
    }
    *(_QWORD *)(a2 + 8) ^= v8;
    _InterlockedAnd64((volatile signed __int64 *)a2, 0LL);
  }
  v11 = *(_QWORD *)(a1 + 16);
  if ( !v11 )
  {
    v11 = *(_QWORD *)(a1 + 8);
  }
  KiUpdateThreadPriority(a1, v9, *(_QWORD *)(a1 + 24), 63, v11 == *(_QWORD *)(a1 + 24));
  if ( KiGroupSchedulingEnabled )
  {
    KiTransitionSchedulingGroupGeneration((struct _KPRCB *)a1, v12, SharedUserData.TickCountQuad, 1);
  }
  KiFlushReadyLists(a1 + 32576, (unsigned int *)(a1 + 32472), (__int64)&v19, *(_QWORD *)(a1 + 34888));
  *(_DWORD *)(a1 + 33140) = 0;
  *(_QWORD *)(a1 + 33144) = 0LL;
  if ( v18[0] )
  {
    v13 = *(_QWORD *)(a1 + 34888);
    v21[0] = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(v21);
      }
      while ( *(_QWORD *)v13 );
    }
    KiFlushReadyLists(v13 + 16, (unsigned int *)(v13 + 8), (__int64)&v19, v13);
    *(_DWORD *)(v13 + 672) = 0;
    *(_QWORD *)(v13 + 680) = 0LL;
    _InterlockedAnd64((volatile signed __int64 *)v13, 0LL);
  }
  if ( !a4 && (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) == 0 && !KiIsPrcbThread(*(_QWORD *)(a1 + 8)) )
  {
    _interlockedbittestandset((volatile signed __int32 *)(v14 + 120), 0xCu);
  }
  KiStartRescheduleContext((__int64)v22, a3, 0LL);
  KiAdjustRescheduleContextForParking((__int64)v22, (_KTHREAD *)a1);
  KiSearchForNewThreadsForRescheduleContext(v22, (__int64)&v19);
  KiCommitRescheduleContext(v22, (struct _KPRCB *)a1, 1, &v19);
  _InterlockedDecrement16((volatile signed __int16 *)(MmWriteableSharedUserData + 874));
  KiReleasePrcbLocksForIsolationUnit(a3);
  if ( v16 )
  {
    KiCompleteRescheduleContext(v22, a1);
    KiFlushSoftwareInterruptBatch(a1 + 12760);
  }
  LOBYTE(v15) = 2;
  return KiProcessDeferredReadyList(a1, &v19, v15);
}
