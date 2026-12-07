/*
 * XREFs of PoRegisterCoalescingCallback
 * Callers:
 *     CcInitializeCacheManager
 *     CmpCmdInit
 *     PopCoalescingInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExCompareExchangeCallBack
 *     ExInitializePushLock
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PoRegisterCoalescingCallback(
        unsigned __int64 a1,
        char a2,
        _EX_RUNDOWN_REF **a3,
        unsigned __int64 a4)
{
  _EX_RUNDOWN_REF *Pool2; // rbx
  _EX_RUNDOWN_REF **v9; // rcx
  _EX_RUNDOWN_REF *v10; // rax
  __int64 result; // rax

  Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'bCoP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2].Count = (unsigned __int64)Pool2;
  Pool2[1].Count = (unsigned __int64)PopCoalescingCallback;
  Pool2[5].Count = a4;
  Pool2[3].Count = a1;
  LOBYTE(Pool2[4].Count) = a2 != 0;
  ExInitializePushLock(Pool2);
  if ( !ExCompareExchangeCallBack((signed __int64 *)&Pool2[8], Pool2, 0LL) )
  {
    return 3221225485LL;
  }
  PopAcquireRwLockExclusive(&PopCoalRegistrationListLock);
  v9 = (_EX_RUNDOWN_REF **)off_140C06490;
  v10 = Pool2 + 6;
  if ( *off_140C06490 != (_UNKNOWN *)&PopCoalRegistrationList )
  {
    __fastfail(3u);
  }
  Pool2[7].Count = (unsigned __int64)off_140C06490;
  v10->Count = (unsigned __int64)&PopCoalRegistrationList;
  *v9 = v10;
  off_140C06490 = (_UNKNOWN **)&Pool2[6];
  PopReleaseRwLock(&PopCoalRegistrationListLock);
  result = 0LL;
  *a3 = Pool2;
  return result;
}
