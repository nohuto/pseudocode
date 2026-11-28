/*
 * XREFs of PciDevice_GetDelayTime @ 0x1C000E4F0
 * Callers:
 *     PciBridgeInterface_GetDelayTime @ 0x1C000E220 (PciBridgeInterface_GetDelayTime.c)
 *     PciDevice_Delay @ 0x1C001BDE4 (PciDevice_Delay.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDevice_GetDelayTime(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 result; // rax

  if ( a2 > 7 )
    return 3221225485LL;
  result = 0LL;
  *a3 = *(int *)(a1 + 4LL * (int)a2 + 1504);
  return result;
}
