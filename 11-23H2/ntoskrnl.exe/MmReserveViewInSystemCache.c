/*
 * XREFs of MmReserveViewInSystemCache
 * Callers:
 *     CcBuildUpHighPriorityMappings
 *     CcInitializePartitionVacbs
 * Callees:
 *     MiObtainSystemCacheView
 */

unsigned __int64 __fastcall MmReserveViewInSystemCache(_BYTE **a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned __int64 result; // rax

  result = MiObtainSystemCacheView(*a1, a2, a3, a4);
  if ( !result )
  {
    ++dword_140C6A2E0;
  }
  return result;
}
