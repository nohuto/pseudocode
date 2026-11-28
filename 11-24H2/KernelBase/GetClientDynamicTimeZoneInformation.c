/*
 * XREFs of GetClientDynamicTimeZoneInformation @ 0x1800A0064
 * Callers:
 *     GetDynamicTimeZoneInformation @ 0x18009E5C0 (GetDynamicTimeZoneInformation.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x18009E7F0 (SystemTimeToTzSpecificLocalTime.c)
 *     RetrieveTimeZoneInformation @ 0x18009F150 (RetrieveTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x18009FFE0 (GetDynamicTimeZoneInformationRaw.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetClientDynamicTimeZoneInformation(__int128 *a1)
{
  __int64 v1; // r11
  int v2; // r8d
  unsigned int v3; // r10d
  __int128 *v4; // rax
  __int64 v5; // r9
  __int128 *v6; // rdx
  __int128 v7; // xmm0

  while ( 1 )
  {
    v1 = 3LL;
    v2 = *(_DWORD *)(BaseStaticServerData + 2512);
    v3 = *(_DWORD *)(BaseStaticServerData + 2504);
    v4 = a1;
    v5 = BaseStaticServerData;
    v6 = (__int128 *)(BaseStaticServerData + 2060);
    do
    {
      v7 = *v6;
      v6 += 8;
      *v4 = v7;
      v4 += 8;
      *(v4 - 7) = *(v6 - 7);
      *(v4 - 6) = *(v6 - 6);
      *(v4 - 5) = *(v6 - 5);
      *(v4 - 4) = *(v6 - 4);
      *(v4 - 3) = *(v6 - 3);
      *(v4 - 2) = *(v6 - 2);
      *(v4 - 1) = *(v6 - 1);
      --v1;
    }
    while ( v1 );
    *v4 = *v6;
    v4[1] = v6[1];
    v4[2] = v6[2];
    if ( *(_DWORD *)(v5 + 2512) == v2 && v2 >= 0 )
      break;
    _mm_pause();
  }
  return v3;
}
