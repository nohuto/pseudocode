/*
 * XREFs of IoRegisterPriorityCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@SC_ENV@@SAXPEAX@Z
 *     ExAllocatePool2
 *     ExCompareExchangeCallBack
 *     ExInitializePushLock
 */

__int64 __fastcall IoRegisterPriorityCallback(unsigned __int64 a1, unsigned __int64 a2)
{
  _EX_RUNDOWN_REF *Pool2; // rbx
  __int64 v5; // rsi

  if ( (*(_DWORD *)(a1 + 16) & 0x200) != 0 )
  {
    return 3221227288LL;
  }
  Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'bCoI');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2].Count = (unsigned __int64)Pool2;
  Pool2[1].Count = (unsigned __int64)IopBoostThreadCallback;
  Pool2[4].Count = a1;
  Pool2[3].Count = a2;
  ExInitializePushLock(Pool2);
  v5 = 0LL;
  do
  {
    if ( ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&IopUpdatePriorityCallbackRoutine[v5], Pool2, 0LL) )
    {
      _InterlockedIncrement(&IopUpdatePriorityCallbackRoutineCount);
      *(_DWORD *)(a1 + 16) |= 0x200u;
      return 0LL;
    }
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < 8 );
  SC_ENV::Free(Pool2);
  return 3221225485LL;
}
