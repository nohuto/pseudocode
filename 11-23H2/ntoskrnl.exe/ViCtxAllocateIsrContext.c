/*
 * XREFs of ViCtxAllocateIsrContext
 * Callers:
 *     VerifierIoConnectInterrupt
 *     ViCtxSetPrivateConnectParameters
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *__fastcall ViCtxAllocateIsrContext(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *result; // rax

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'rsIV');
  if ( result )
  {
    *result = a1;
    result[1] = a2;
    result[2] = a3;
  }
  return result;
}
