/*
 * XREFs of SystemTimeToTzSpecificLocalTimeEx @ 0x180149010
 * Callers:
 *     GetLocalTime @ 0x18008ACA0 (GetLocalTime.c)
 * Callees:
 *     RtlpGetDynamicTimeZoneInformation @ 0x180087C4C (RtlpGetDynamicTimeZoneInformation.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18008A5D8 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x18008A97C (GetDynamicTimeZoneInformationCacheForYear.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18008AD34 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     AddTimeZoneRules @ 0x18014822C (AddTimeZoneRules.c)
 */

BOOL __cdecl SystemTimeToTzSpecificLocalTimeEx(
        const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  WORD wDay; // dx
  __int64 v7; // r8
  _OWORD *v8; // rax
  _OWORD *v9; // rcx
  __int64 v10; // r9
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  _OWORD *v20; // rcx
  _OWORD *v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  _BYTE *v31; // rcx
  WORD v32; // bx
  unsigned __int16 v33; // dx
  WORD wYear; // r8
  _BYTE *v35; // rdx
  __int16 v37; // r8
  int i; // edx
  __int64 v39; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v41[64]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v42; // [rsp+130h] [rbp+30h]
  _BYTE v43[172]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v44; // [rsp+1ECh] [rbp+ECh]
  char v45; // [rsp+2ECh] [rbp+1ECh]
  _BYTE v46[432]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v47[432]; // [rsp+4A0h] [rbp+3A0h] BYREF

  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpUniversalTime, &v39, 0LL)
    || !RtlpGetDynamicTimeZoneInformation((__int64)lpTimeZoneInformation, (__int64)v43) )
  {
    return 0;
  }
  GetDynamicTimeZoneInformationCacheForYear((__int64)v43, lpUniversalTime->wYear);
  memset_0(v41, 0, 0x108uLL);
  if ( (lpUniversalTime->wMonth != 1 || (wDay = lpUniversalTime->wDay, wDay != 1))
    && (lpUniversalTime->wMonth != 12 || (wDay = lpUniversalTime->wDay, wDay != 31))
    || v45
    || !v44 )
  {
    wYear = lpUniversalTime->wYear;
    v35 = v43;
    goto LABEL_19;
  }
  v7 = 3LL;
  v8 = v46;
  v9 = v43;
  v10 = 3LL;
  do
  {
    v11 = v9[1];
    *v8 = *v9;
    v12 = v9[2];
    v8[1] = v11;
    v13 = v9[3];
    v8[2] = v12;
    v14 = v9[4];
    v8[3] = v13;
    v15 = v9[5];
    v8[4] = v14;
    v16 = v9[6];
    v8[5] = v15;
    v17 = v9[7];
    v9 += 8;
    v8[6] = v16;
    v8 += 8;
    *(v8 - 1) = v17;
    --v10;
  }
  while ( v10 );
  v18 = v9[1];
  *v8 = *v9;
  v19 = v9[2];
  v20 = v43;
  v8[1] = v18;
  v8[2] = v19;
  v21 = v47;
  do
  {
    v22 = v20[1];
    *v21 = *v20;
    v23 = v20[2];
    v21[1] = v22;
    v24 = v20[3];
    v21[2] = v23;
    v25 = v20[4];
    v21[3] = v24;
    v26 = v20[5];
    v21[4] = v25;
    v27 = v20[6];
    v21[5] = v26;
    v28 = v20[7];
    v20 += 8;
    v21[6] = v27;
    v21 += 8;
    *(v21 - 1) = v28;
    --v7;
  }
  while ( v7 );
  v29 = v20[1];
  *v21 = *v20;
  v30 = v20[2];
  v21[1] = v29;
  v21[2] = v30;
  if ( lpUniversalTime->wMonth == 1 && wDay == 1 )
  {
    v31 = v46;
    v32 = lpUniversalTime->wYear - 1;
    v33 = v32;
  }
  else
  {
    v32 = lpUniversalTime->wYear;
    v31 = v47;
    v33 = v32 + 1;
  }
  GetDynamicTimeZoneInformationCacheForYear((__int64)v31, v33);
  if ( !(unsigned int)AddTimeZoneRules((__int64)v41, (__int64)v46, v32, 1) )
    return 0;
  wYear = v32 + 1;
  v35 = v47;
LABEL_19:
  if ( !(unsigned int)AddTimeZoneRules((__int64)v41, (__int64)v35, wYear, 1) )
    return 0;
  v37 = 0;
  for ( i = v41[0]; v37 < v42; ++v37 )
  {
    i = v41[4 * v37];
    if ( v39 < *(_QWORD *)&v41[4 * v37 + 2] )
      break;
  }
  v40 = 600000000LL * i;
  v39 -= v40;
  return LocalFileTimeToLocalSystemTimeInternal(&v39, lpLocalTime, (__int64)&v40) != 0;
}
