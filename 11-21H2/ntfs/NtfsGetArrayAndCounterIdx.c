/*
 * XREFs of NtfsGetArrayAndCounterIdx @ 0x1C001B650
 * Callers:
 *     NtfsGetMftViewsToUnmap @ 0x1C002695C (NtfsGetMftViewsToUnmap.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     NtfsReferenceMftView @ 0x1C0127F8C (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C014FE20 (NtfsDereferenceMftView.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetArrayAndCounterIdx(_DWORD *a1, _DWORD *a2, unsigned int *a3, _DWORD *a4)
{
  unsigned int v5; // r11d
  unsigned int v6; // r9d
  __int64 result; // rax

  v5 = a1[17];
  v6 = *a2 / (v5 * a1[16]);
  result = *a2 % (v5 * a1[16]) / v5;
  if ( v6 >= a1[14] || (unsigned int)result >= a1[16] )
  {
    result = 0xFFFFFFFFLL;
    v6 = -1;
  }
  *a3 = v6;
  *a4 = result;
  return result;
}
