/*
 * XREFs of RtlpGetDynamicTimeZoneInformation @ 0x180087C4C
 * Callers:
 *     GetTimeZoneInformationForYear @ 0x180087DF0 (GetTimeZoneInformationForYear.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180149010 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1801492D0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800872FC (GetSpecificDynamicTimeZoneInformation.c)
 *     DTZItoRTL_DTZI @ 0x1800877A4 (DTZItoRTL_DTZI.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x18008ABA8 (GetDynamicTimeZoneInformationRaw.c)
 *     FindTimeZoneCache @ 0x18008AE00 (FindTimeZoneCache.c)
 *     StoreTimeZoneCache @ 0x18008BC70 (StoreTimeZoneCache.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

_BOOL8 __fastcall RtlpGetDynamicTimeZoneInformation(__int64 a1, __int64 a2)
{
  _OWORD *v5; // rdx
  __int64 v6; // rdi
  char *v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  ULONG SpecificDynamicTimeZoneInformation; // eax
  _OWORD *v19; // rax
  char *v20; // rcx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  char v30[448]; // [rsp+20h] [rbp-1D8h] BYREF

  if ( a1 )
  {
    DTZItoRTL_DTZI(a1, a2);
    v6 = 3LL;
    v7 = v30;
    v8 = 3LL;
    do
    {
      v9 = v5[1];
      *(_OWORD *)v7 = *v5;
      v10 = v5[2];
      *((_OWORD *)v7 + 1) = v9;
      v11 = v5[3];
      *((_OWORD *)v7 + 2) = v10;
      v12 = v5[4];
      *((_OWORD *)v7 + 3) = v11;
      v13 = v5[5];
      *((_OWORD *)v7 + 4) = v12;
      v14 = v5[6];
      *((_OWORD *)v7 + 5) = v13;
      v15 = v5[7];
      v5 += 8;
      *((_OWORD *)v7 + 6) = v14;
      v7 += 128;
      *((_OWORD *)v7 - 1) = v15;
      --v8;
    }
    while ( v8 );
    v16 = v5[1];
    *(_OWORD *)v7 = *v5;
    v17 = v5[2];
    *((_OWORD *)v7 + 1) = v16;
    *((_OWORD *)v7 + 2) = v17;
    if ( !(unsigned int)FindTimeZoneCache(3LL, v30) )
    {
      SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(0, (WCHAR *)(a2 + 172), v30);
      if ( SpecificDynamicTimeZoneInformation )
      {
        RtlSetLastWin32Error(SpecificDynamicTimeZoneInformation);
        return 0LL;
      }
      StoreTimeZoneCache(3LL, v30);
    }
    v19 = (_OWORD *)a2;
    v20 = v30;
    do
    {
      v21 = *((_OWORD *)v20 + 1);
      *v19 = *(_OWORD *)v20;
      v22 = *((_OWORD *)v20 + 2);
      v19[1] = v21;
      v23 = *((_OWORD *)v20 + 3);
      v19[2] = v22;
      v24 = *((_OWORD *)v20 + 4);
      v19[3] = v23;
      v25 = *((_OWORD *)v20 + 5);
      v19[4] = v24;
      v26 = *((_OWORD *)v20 + 6);
      v19[5] = v25;
      v27 = *((_OWORD *)v20 + 7);
      v20 += 128;
      v19[6] = v26;
      v19 += 8;
      *(v19 - 1) = v27;
      --v6;
    }
    while ( v6 );
    v28 = *((_OWORD *)v20 + 1);
    *v19 = *(_OWORD *)v20;
    v29 = *((_OWORD *)v20 + 2);
    v19[1] = v28;
    v19[2] = v29;
    *(_BYTE *)(a2 + 428) = *(_BYTE *)(a1 + 428);
    return 1LL;
  }
  return (unsigned int)GetDynamicTimeZoneInformationRaw((PVOID)a2) != -1;
}
