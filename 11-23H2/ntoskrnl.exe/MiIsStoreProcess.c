/*
 * XREFs of MiIsStoreProcess
 * Callers:
 *     MiAgeWorkingSet
 *     MiCheckFatalAccessViolation
 *     MiCloneProcessAddressSpace
 *     MiOrderTrimList
 *     MiProcessSuitableForCombining
 *     MiResolvePageFileFault
 *     MiStoreCheckCandidatePage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsStoreProcess(__int64 a1)
{
  __int64 v1; // r8
  __int64 result; // rax

  v1 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 1838));
  result = 0LL;
  if ( *(_DWORD *)(v1 + 1192) )
  {
    if ( *(_QWORD *)(v1 + 1344) == a1 )
    {
      return 1LL;
    }
  }
  return result;
}
