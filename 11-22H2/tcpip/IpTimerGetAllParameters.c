/*
 * XREFs of IpTimerGetAllParameters @ 0x1C018F5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpTimerGetAllParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // r9d
  __int64 v3; // r8
  __int128 v4; // xmm1

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
      return (unsigned int)-1073741822;
    else
      return (unsigned int)-1073741811;
  }
  else if ( *(_DWORD *)(a1 + 64) >= 0x14Cu )
  {
    v3 = *(_QWORD *)(a1 + 56);
    *(_OWORD *)v3 = xmmword_1C02192E0[0];
    *(_OWORD *)(v3 + 16) = xmmword_1C02192E0[1];
    *(_OWORD *)(v3 + 32) = xmmword_1C02192E0[2];
    *(_OWORD *)(v3 + 48) = xmmword_1C02192E0[3];
    *(_OWORD *)(v3 + 64) = xmmword_1C02192E0[4];
    *(_OWORD *)(v3 + 80) = xmmword_1C02192E0[5];
    *(_OWORD *)(v3 + 96) = xmmword_1C02192E0[6];
    *(_OWORD *)(v3 + 112) = xmmword_1C02192E0[7];
    *(_OWORD *)(v3 + 128) = xmmword_1C02192E0[8];
    *(_OWORD *)(v3 + 144) = xmmword_1C02192E0[9];
    *(_OWORD *)(v3 + 160) = xmmword_1C0213910[0];
    *(_OWORD *)(v3 + 176) = xmmword_1C0213910[1];
    *(_OWORD *)(v3 + 192) = xmmword_1C0213910[2];
    *(_OWORD *)(v3 + 208) = xmmword_1C0213910[3];
    *(_OWORD *)(v3 + 224) = xmmword_1C0213910[4];
    *(_OWORD *)(v3 + 240) = xmmword_1C0213910[5];
    *(_OWORD *)(v3 + 256) = xmmword_1C0213910[6];
    *(_OWORD *)(v3 + 272) = xmmword_1C0213910[7];
    *(_OWORD *)(v3 + 288) = xmmword_1C0213910[8];
    v4 = xmmword_1C0213910[9];
    *(_DWORD *)(v3 + 320) = IppTimerExpirations;
    *(_DWORD *)(v3 + 324) = IppTimerSpuriousExpirations;
    *(_DWORD *)(v3 + 328) = IppTimerForcedRescheduleEpisodes;
    *(_OWORD *)(v3 + 304) = v4;
  }
  return v2;
}
