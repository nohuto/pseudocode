/*
 * XREFs of SystemTimeToTzSpecificLocalTimeEx @ 0x18017C7F0
 * Callers:
 *     GetLocalTime @ 0x18000CB90 (GetLocalTime.c)
 * Callees:
 *     sub_18000BDE8 @ 0x18000BDE8 (sub_18000BDE8.c)
 *     sub_18000C654 @ 0x18000C654 (sub_18000C654.c)
 *     sub_18000C8E8 @ 0x18000C8E8 (sub_18000C8E8.c)
 *     sub_18000CCD0 @ 0x18000CCD0 (sub_18000CCD0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18017BA0C @ 0x18017BA0C (sub_18017BA0C.c)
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
  _QWORD v42[34]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v43[172]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v44; // [rsp+1ECh] [rbp+ECh]
  char v45; // [rsp+2ECh] [rbp+1ECh]
  _BYTE v46[432]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v47[432]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v6 = 0;
  if ( !(unsigned int)sub_18000C654(lpUniversalTime, &v40)
    || !sub_18000BDE8((__int64)lpTimeZoneInformation, (__int64)v43) )
  {
    return 0;
  }
  sub_18000C8E8((__int64)v43, lpUniversalTime->wYear);
  memset(v42, 0, 0x108uLL);
  if ( lpUniversalTime->wMonth == 1 )
  {
    wDay = lpUniversalTime->wDay;
    if ( wDay != 1 )
    {
LABEL_5:
      wYear = lpUniversalTime->wYear;
      v9 = v43;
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
  if ( v45 || !v44 )
    goto LABEL_5;
  v13 = 3LL;
  v14 = v46;
  v15 = v43;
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
  v26 = v43;
  v14[1] = v24;
  v14[2] = v25;
  v27 = v47;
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
    v37 = v46;
    v38 = lpUniversalTime->wYear - 1;
    v39 = v38;
  }
  else
  {
    v38 = lpUniversalTime->wYear;
    v37 = v47;
    v39 = v38 + 1;
  }
  sub_18000C8E8((__int64)v37, v39);
  if ( !(unsigned int)sub_18017BA0C((__int64)v42, (__int64)v46, v38, 1) )
    return 0;
  wYear = v38 + 1;
  v9 = v47;
LABEL_6:
  if ( !(unsigned int)sub_18017BA0C((__int64)v42, (__int64)v9, wYear, 1) )
    return 0;
  v10 = 0;
  for ( i = v42[0]; v10 < SLOWORD(v42[32]); ++v10 )
  {
    i = v42[2 * v10];
    if ( v40 < v42[2 * v10 + 1] )
      break;
  }
  v41 = 600000000LL * i;
  v40 -= v41;
  LOBYTE(v6) = (unsigned int)sub_18000CCD0(&v40, lpLocalTime) != 0;
  return v6;
}
