/*
 * XREFs of NtfsGetArrayAndCounterIdx @ 0x1C001C6D0
 * Callers:
 *     NtfsGetMftViewsToUnmap @ 0x1C002EE30 (NtfsGetMftViewsToUnmap.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsReferenceMftView @ 0x1C0134570 (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C0161884 (NtfsDereferenceMftView.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetArrayAndCounterIdx(_DWORD *a1, _DWORD *a2, unsigned int *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 result; // rax

  v4 = a1[17];
  v5 = *a2 / (v4 * a1[16]);
  result = *a2 % (v4 * a1[16]) / v4;
  if ( v5 >= a1[14] || (unsigned int)result >= a1[16] )
  {
    result = 0xFFFFFFFFLL;
    v5 = -1;
  }
  *a3 = v5;
  *a4 = result;
  return result;
}
