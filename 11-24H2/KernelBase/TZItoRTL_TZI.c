/*
 * XREFs of TZItoRTL_TZI @ 0x1800A02AC
 * Callers:
 *     SystemTimeToTzSpecificLocalTime @ 0x18009E7F0 (SystemTimeToTzSpecificLocalTime.c)
 *     RetrieveTimeZoneInformation @ 0x18009F150 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TZItoRTL_TZI(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)a2 = *(_DWORD *)a1;
  *(_DWORD *)(a2 + 84) = *(_DWORD *)(a1 + 84);
  *(_DWORD *)(a2 + 168) = *(_DWORD *)(a1 + 168);
  *(_OWORD *)(a2 + 4) = *(_OWORD *)(a1 + 4);
  *(_OWORD *)(a2 + 20) = *(_OWORD *)(a1 + 20);
  *(_OWORD *)(a2 + 36) = *(_OWORD *)(a1 + 36);
  *(_OWORD *)(a2 + 52) = *(_OWORD *)(a1 + 52);
  *(_OWORD *)(a2 + 88) = *(_OWORD *)(a1 + 88);
  *(_OWORD *)(a2 + 104) = *(_OWORD *)(a1 + 104);
  *(_OWORD *)(a2 + 120) = *(_OWORD *)(a1 + 120);
  *(_OWORD *)(a2 + 136) = *(_OWORD *)(a1 + 136);
  *(_WORD *)(a2 + 68) = *(_WORD *)(a1 + 68);
  *(_WORD *)(a2 + 70) = *(_WORD *)(a1 + 70);
  *(_WORD *)(a2 + 82) = *(_WORD *)(a1 + 72);
  *(_WORD *)(a2 + 72) = *(_WORD *)(a1 + 74);
  *(_WORD *)(a2 + 74) = *(_WORD *)(a1 + 76);
  *(_WORD *)(a2 + 76) = *(_WORD *)(a1 + 78);
  *(_WORD *)(a2 + 78) = *(_WORD *)(a1 + 80);
  *(_WORD *)(a2 + 80) = *(_WORD *)(a1 + 82);
  *(_WORD *)(a2 + 152) = *(_WORD *)(a1 + 152);
  *(_WORD *)(a2 + 154) = *(_WORD *)(a1 + 154);
  *(_WORD *)(a2 + 166) = *(_WORD *)(a1 + 156);
  *(_WORD *)(a2 + 156) = *(_WORD *)(a1 + 158);
  *(_WORD *)(a2 + 158) = *(_WORD *)(a1 + 160);
  *(_WORD *)(a2 + 160) = *(_WORD *)(a1 + 162);
  *(_WORD *)(a2 + 162) = *(_WORD *)(a1 + 164);
  result = *(unsigned __int16 *)(a1 + 166);
  *(_WORD *)(a2 + 164) = result;
  return result;
}
