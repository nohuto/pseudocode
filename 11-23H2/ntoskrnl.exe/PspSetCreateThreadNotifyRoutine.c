/*
 * XREFs of PspSetCreateThreadNotifyRoutine
 * Callers:
 *     PsSetCreateThreadNotifyRoutine
 *     PsSetCreateThreadNotifyRoutineEx
 * Callees:
 *     ExAllocateCallBack
 *     ExCompareExchangeCallBack
 *     ExFreePoolWithTag
 */

__int64 __fastcall PspSetCreateThreadNotifyRoutine(unsigned __int64 a1, unsigned int a2)
{
  char v2; // si
  _EX_RUNDOWN_REF *v3; // rdi
  __int64 v4; // rbx

  v2 = a2;
  v3 = ExAllocateCallBack(a1, a2);
  if ( !v3 )
  {
    return 3221225626LL;
  }
  v4 = 0LL;
  while ( !ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&PspCreateThreadNotifyRoutine.Ptr + v4, v3, 0LL) )
  {
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= 0x40 )
    {
      ExFreePoolWithTag(v3, 0);
      return 3221225626LL;
    }
  }
  if ( (v2 & 1) != 0 )
  {
    _InterlockedIncrement(&PspCreateThreadNotifyRoutineNonSystemCount);
    if ( (PspNotifyEnableMask & 0x10) == 0 )
    {
      _interlockedbittestandset(&PspNotifyEnableMask, 4u);
    }
  }
  else
  {
    _InterlockedIncrement(&PspCreateThreadNotifyRoutineCount);
    if ( (PspNotifyEnableMask & 8) == 0 )
    {
      _interlockedbittestandset(&PspNotifyEnableMask, 3u);
    }
  }
  return 0LL;
}
