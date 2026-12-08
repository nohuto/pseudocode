/*
 * XREFs of MmReserveViewInSystemCache
 * Callers:
 *     CcBuildUpHighPriorityMappings
 *     CcInitializePartitionVacbs
 * Callees:
 *     MiObtainSystemCacheView
 */

unsigned __int64 __fastcall MmReserveViewInSystemCache(_BYTE **a1)
{
  unsigned __int64 result; // rax

  result = MiObtainSystemCacheView(*a1);
  if ( !result )
  {
    ++dword_140C6A2E0;
  }
  return result;
}
