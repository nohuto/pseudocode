/*
 * XREFs of DTZItoRTL_DTZI @ 0x1800A0124
 * Callers:
 *     SystemTimeToTzSpecificLocalTime @ 0x18009E7F0 (SystemTimeToTzSpecificLocalTime.c)
 *     RetrieveTimeZoneInformation @ 0x18009F150 (RetrieveTimeZoneInformation.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x1800A0A88 (RtlpGetDynamicTimeZoneInformation.c)
 *     SetClientDynamicTimeZoneInformation @ 0x1800A0F10 (SetClientDynamicTimeZoneInformation.c)
 *     SetDynamicTimeZoneInformation @ 0x18018DA50 (SetDynamicTimeZoneInformation.c)
 * Callees:
 *     <none>
 */

char __fastcall DTZItoRTL_DTZI(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int16 v4; // ax
  _OWORD *v5; // rcx
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  char result; // al

  v2 = 2LL;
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
  v4 = *(_WORD *)(a1 + 166);
  v5 = (_OWORD *)(a1 + 172);
  *(_WORD *)(a2 + 164) = v4;
  v6 = (_OWORD *)(a2 + 172);
  do
  {
    *v6 = *v5;
    v6[1] = v5[1];
    v6[2] = v5[2];
    v6[3] = v5[3];
    v6[4] = v5[4];
    v6[5] = v5[5];
    v6[6] = v5[6];
    v6 += 8;
    v7 = v5[7];
    v5 += 8;
    *(v6 - 1) = v7;
    --v2;
  }
  while ( v2 );
  result = *(_BYTE *)(a1 + 428);
  *(_BYTE *)(a2 + 428) = result;
  return result;
}
