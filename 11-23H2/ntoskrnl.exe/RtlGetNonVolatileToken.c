/*
 * XREFs of RtlGetNonVolatileToken
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD RtlGetNonVolatileToken(PVOID NvBuffer, SIZE_T Size, PVOID *NvToken)
{
  __int64 v3; // rax

  v3 = 1LL;
  if ( RtlpIsFlushRequired )
  {
    v3 = 3LL;
  }
  *NvToken = (PVOID)v3;
  return 0;
}
