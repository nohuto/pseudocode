/*
 * XREFs of RtlpHpSegLfhVsFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpSegFree
 */

__int64 __fastcall RtlpHpSegLfhVsFree(__int64 a1, unsigned __int64 a2, __int64 a3, char a4)
{
  return RtlpHpSegFree(a1, a2, a4 & 1, a4 & 1);
}
