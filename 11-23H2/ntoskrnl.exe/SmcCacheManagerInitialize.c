/*
 * XREFs of SmcCacheManagerInitialize
 * Callers:
 *     SmPartitionInitialize
 * Callees:
 *     ExInitializePushLock
 *     ExWaitForRundownProtectionRelease
 *     memset
 */

_EX_RUNDOWN_REF *__fastcall SmcCacheManagerInitialize(_EX_RUNDOWN_REF *a1)
{
  _EX_RUNDOWN_REF *v2; // rdi
  __int64 v3; // rsi
  _EX_RUNDOWN_REF *result; // rax

  memset(a1, 0, 0x230uLL);
  v2 = a1 + 1;
  v3 = 16LL;
  do
  {
    ExInitializePushLock(v2);
    ExWaitForRundownProtectionRelease(v2);
    v2[1].Count = 0LL;
    v2 += 4;
    --v3;
  }
  while ( v3 );
  a1[65].Count = 0LL;
  result = a1 + 65;
  a1[66].Count = 0LL;
  a1[67].Count = 0LL;
  a1[68].Count = 0LL;
  a1[64].Count = 0LL;
  a1[66].Count = (unsigned __int64)&a1[65];
  a1[65].Count = (unsigned __int64)&a1[65];
  return result;
}
