/*
 * XREFs of MiLockNestedVad
 * Callers:
 *     MiFreeVadRange
 *     MiPerformVadSplitting
 *     MiUpControlAreaRefs
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 __fastcall MiLockNestedVad(__int64 a1)
{
  volatile signed __int32 *v1; // rdi
  __int64 result; // rax
  __int64 v3; // rbx

  v1 = (volatile signed __int32 *)(a1 + 40);
  result = KeAbPreAcquire(a1 + 40, 0LL, 0LL);
  v3 = result;
  if ( _interlockedbittestandset64(v1, 0LL) )
  {
    result = ExfAcquirePushLockExclusiveEx(v1, result, v1);
  }
  if ( v3 )
  {
    *(_BYTE *)(v3 + 18) = 1;
  }
  return result;
}
