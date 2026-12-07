/*
 * XREFs of RtlpHpSegLfhAllocate
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpSegSubAllocate
 */

_OWORD *__fastcall RtlpHpSegLfhAllocate(__int64 a1, unsigned int a2, char a3, _DWORD *a4, _DWORD *a5)
{
  return RtlpHpSegSubAllocate(a1, a2, a3 & 1 | 0x8000000u, a4, a5);
}
