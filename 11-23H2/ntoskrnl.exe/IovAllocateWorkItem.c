/*
 * XREFs of IovAllocateWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     VfHandlePoolAlloc
 */

_QWORD *__fastcall IovAllocateWorkItem(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-18h] BYREF

  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  ExtendedParameters.Reserved2 = 32LL;
  result = VfHandlePoolAlloc(NonPagedPool, 576LL, 0x58uLL, 'iwfV', LowPoolPriority, &ExtendedParameters, 1u, a2);
  if ( result )
  {
    result[7] = 0LL;
    result[5] = a1;
    *((_DWORD *)result + 16) = 1;
    *result = 0LL;
    result[2] = IopProcessWorkItem;
    result[3] = result;
  }
  return result;
}
