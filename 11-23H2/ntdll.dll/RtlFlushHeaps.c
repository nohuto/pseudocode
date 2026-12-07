/*
 * XREFs of RtlFlushHeaps
 * Callers:
 *     <none>
 * Callees:
 *     RtlpEnumProcessHeaps
 */

void RtlFlushHeaps(void)
{
  RtlpEnumProcessHeaps((__int64 (__fastcall *)(void *, __int64))RtlpFlushHeapsCallback, 0LL, 0);
}
