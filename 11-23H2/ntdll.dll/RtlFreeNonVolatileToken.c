/*
 * XREFs of RtlFreeNonVolatileToken
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD RtlFreeNonVolatileToken(PVOID NvToken)
{
  return ((unsigned __int8)NvToken & 1) == 0 ? 0xC000000D : 0;
}
