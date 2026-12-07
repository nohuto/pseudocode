/*
 * XREFs of VrpCleanupBufferParameter
 * Callers:
 *     VrpPostEnumerateKey
 *     VrpPostQueryKey
 * Callees:
 *     ExFreePoolWithTag
 */

__int64 __fastcall VrpCleanupBufferParameter(char a1, PVOID *a2)
{
  if ( a1 == 1 && *a2 )
  {
    ExFreePoolWithTag(*a2, 'geRV');
    *a2 = 0LL;
  }
  return 0LL;
}
