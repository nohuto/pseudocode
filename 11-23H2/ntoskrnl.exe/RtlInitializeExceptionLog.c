/*
 * XREFs of RtlInitializeExceptionLog
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     ExAllocatePool2
 *     memset
 */

PVOID RtlInitializeExceptionLog()
{
  PVOID result; // rax

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x11620uLL, 'gbdE');
  RtlpExceptionLog2 = (__int64)result;
  if ( result )
  {
    result = memset(result, 0, 0x11620uLL);
    RtlpExceptionLogSize = 50;
  }
  return result;
}
