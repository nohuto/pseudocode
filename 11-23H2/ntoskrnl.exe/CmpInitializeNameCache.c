/*
 * XREFs of CmpInitializeNameCache
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     ExAllocatePool2
 *     KeBugCheckEx
 */

_QWORD *CmpInitializeNameCache()
{
  _QWORD *result; // rax
  __int64 v1; // rcx

  result = ExAllocatePool2(POOL_FLAG_PAGED, 0x8000uLL, 'aCMC');
  CmpNameCacheTable = result;
  if ( !result )
  {
    KeBugCheckEx(0x67u, 3uLL, 2uLL, 0LL, 0LL);
  }
  v1 = 2048LL;
  do
  {
    *result = 0LL;
    result += 2;
    --v1;
  }
  while ( v1 );
  return result;
}
