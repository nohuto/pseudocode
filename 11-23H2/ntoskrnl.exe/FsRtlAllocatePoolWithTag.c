/*
 * XREFs of FsRtlAllocatePoolWithTag
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePoolWithTag
 *     RtlRaiseStatus
 */

PVOID __fastcall FsRtlAllocatePoolWithTag(POOL_TYPE a1, unsigned int a2, ULONG a3)
{
  PVOID result; // rax

  result = ExAllocatePoolWithTag(a1, a2, a3);
  if ( !result )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return result;
}
