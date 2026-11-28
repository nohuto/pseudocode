/*
 * XREFs of SystemTimeToTzSpecificLocalTimeEx @ 0x1801751A0
 * Callers:
 *     GetLocalTime @ 0x18000CB90 (GetLocalTime.c)
 * Callees:
 *     RtlpGetDynamicTimeZoneInformation @ 0x18000BDE8 (RtlpGetDynamicTimeZoneInformation.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18000C654 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x18000C8E8 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18000CCD0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     AddTimeZoneRules @ 0x1801743BC (AddTimeZoneRules.c)
 */

BOOL __cdecl SystemTimeToTzSpecificLocalTimeEx(
        const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  BOOL v6; // edi
  WORD wDay; // dx
  WORD wYear; // r8
  _BYTE *v9; // rdx
  __int16 v10; // r8
  int i; // edx
  __int64 v13; // r8
  _OWORD *v14; // rax
  _OWORD *v15; // rcx
  __int64 v16; // r9
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  _OWORD *v26; // rcx
  _OWORD *v27; // rax
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  _BYTE *v37; // rcx
  WORD v38; // bx
  unsigned __int16 v39; // dx
  __int64 v40; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v41; // [rsp+28h] [rbp-D8h]
  _DWORD v42[64]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v43; // [rsp+130h] [rbp+30h]
  _BYTE v44[172]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v45; // [rsp+1ECh] [rbp+ECh]
  char v46; // [rsp+2ECh] [rbp+1ECh]
  _BYTE v47[432]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v48[432]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v6 = 0;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpUniversalTime, &v40)
    || !RtlpGetDynamicTimeZoneInformation((__int64)lpTimeZoneInformation, (__int64)v44) )
  {
    return 0;
  }
  GetDynamicTimeZoneInformationCacheForYear((__int64)v44, lpUniversalTime->wYear);
  memset_0(v42, 0, 0x108uLL);
  if ( lpUniversalTime->wMonth == 1 )
  {
    wDay = lpUniversalTime->wDay;
    if ( wDay != 1 )
    {
LABEL_5:
      wYear = lpUniversalTime->wYear;
      v9 = v44;
      goto LABEL_6;
    }
  }
  else
  {
    if ( lpUniversalTime->wMonth != 12 )
      goto LABEL_5;
    wDay = lpUniversalTime->wDay;
    if ( wDay != 31 )
      goto LABEL_5;
  }
  if ( v46 || !v45 )
    goto LABEL_5;
  v13 = 3LL;
  v14 = v47;
  v15 = v44;
  v16 = 3LL;
  do
  {
    v17 = v15[1];
    *v14 = *v15;
    v18 = v15[2];
    v14[1] = v17;
    v19 = v15[3];
    v14[2] = v18;
    v20 = v15[4];
    v14[3] = v19;
    v21 = v15[5];
    v14[4] = v20;
    v22 = v15[6];
    v14[5] = v21;
    v23 = v15[7];
    v15 += 8;
    v14[6] = v22;
    v14 += 8;
    *(v14 - 1) = v23;
    --v16;
  }
  while ( v16 );
  v24 = v15[1];
  *v14 = *v15;
  v25 = v15[2];
  v26 = v44;
  v14[1] = v24;
  v14[2] = v25;
  v27 = v48;
  do
  {
    v28 = v26[1];
    *v27 = *v26;
    v29 = v26[2];
    v27[1] = v28;
    v30 = v26[3];
    v27[2] = v29;
    v31 = v26[4];
    v27[3] = v30;
    v32 = v26[5];
    v27[4] = v31;
    v33 = v26[6];
    v27[5] = v32;
    v34 = v26[7];
    v26 += 8;
    v27[6] = v33;
    v27 += 8;
    *(v27 - 1) = v34;
    --v13;
  }
  while ( v13 );
  v35 = v26[1];
  *v27 = *v26;
  v36 = v26[2];
  v27[1] = v35;
  v27[2] = v36;
  if ( lpUniversalTime->wMonth == 1 && wDay == 1 )
  {
    v37 = v47;
    v38 = lpUniversalTime->wYear - 1;
    v39 = v38;
  }
  else
  {
    v38 = lpUniversalTime->wYear;
    v37 = v48;
    v39 = v38 + 1;
  }
  GetDynamicTimeZoneInformationCacheForYear((__int64)v37, v39);
  if ( !(unsigned int)AddTimeZoneRules((__int64)v42, (__int64)v47, v38, 1) )
    return 0;
  wYear = v38 + 1;
  v9 = v48;
LABEL_6:
  if ( !(unsigned int)AddTimeZoneRules((__int64)v42, (__int64)v9, wYear, 1) )
    return 0;
  v10 = 0;
  for ( i = v42[0]; v10 < v43; ++v10 )
  {
    i = v42[4 * v10];
    if ( v40 < *(_QWORD *)&v42[4 * v10 + 2] )
      break;
  }
  v41 = 600000000LL * i;
  v40 -= v41;
  LOBYTE(v6) = (unsigned int)LocalFileTimeToLocalSystemTimeInternal(&v40, lpLocalTime) != 0;
  return v6;
}
