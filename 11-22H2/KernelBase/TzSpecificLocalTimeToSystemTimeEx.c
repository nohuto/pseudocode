/*
 * XREFs of TzSpecificLocalTimeToSystemTimeEx @ 0x18017CAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000BDE8 @ 0x18000BDE8 (sub_18000BDE8.c)
 *     sub_18000C654 @ 0x18000C654 (sub_18000C654.c)
 *     sub_18000C8E8 @ 0x18000C8E8 (sub_18000C8E8.c)
 *     sub_18000CCD0 @ 0x18000CCD0 (sub_18000CCD0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18017BA0C @ 0x18017BA0C (sub_18017BA0C.c)
 *     sub_18017C124 @ 0x18017C124 (sub_18017C124.c)
 */

BOOL __cdecl TzSpecificLocalTimeToSystemTimeEx(
        const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpLocalTime,
        LPSYSTEMTIME lpUniversalTime)
{
  BOOL v6; // ebx
  __int16 v7; // di
  __int64 v8; // rdx
  _OWORD *v9; // rax
  _OWORD *v10; // rcx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  int v20; // eax
  int v21; // r9d
  __int16 v22; // dx
  int i; // r8d
  __int64 v25; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+28h] [rbp-D8h]
  __m128i v27; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v28[34]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v29[172]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v30; // [rsp+1FCh] [rbp+FCh]
  char v31; // [rsp+2FCh] [rbp+1FCh]
  _BYTE v32[432]; // [rsp+300h] [rbp+200h] BYREF

  v27 = *(__m128i *)lpLocalTime;
  if ( _mm_srli_si128(v27, 8).m128i_i16[2] == 60 )
    v27.m128i_i16[6] = 59;
  v6 = 0;
  if ( !(unsigned int)sub_18000C654(&v27, &v25) )
    return 0;
  if ( !sub_18000BDE8((__int64)lpTimeZoneInformation, (__int64)v29) )
    return 0;
  v7 = v27.m128i_i16[0];
  sub_18000C8E8((__int64)v29, v27.m128i_u16[0]);
  memset(v28, 0, 0x108uLL);
  if ( v27.m128i_i16[1] == 1 && v27.m128i_i16[3] == 1 && !v31 )
  {
    if ( v30 )
    {
      v8 = 3LL;
      v9 = v32;
      v10 = v29;
      do
      {
        v11 = v10[1];
        *v9 = *v10;
        v12 = v10[2];
        v9[1] = v11;
        v13 = v10[3];
        v9[2] = v12;
        v14 = v10[4];
        v9[3] = v13;
        v15 = v10[5];
        v9[4] = v14;
        v16 = v10[6];
        v9[5] = v15;
        v17 = v10[7];
        v10 += 8;
        v9[6] = v16;
        v9 += 8;
        *(v9 - 1) = v17;
        --v8;
      }
      while ( v8 );
      v18 = v10[1];
      *v9 = *v10;
      v19 = v10[2];
      v9[1] = v18;
      v9[2] = v19;
      sub_18000C8E8((__int64)v32, v7 - 1);
      sub_18017C124((__int64)v32);
      v20 = sub_18017C124((__int64)v29);
      if ( v21 > v20 && !(unsigned int)sub_18017BA0C((__int64)v28, (__int64)v32, v7 - 1, 0) )
        return 0;
    }
  }
  if ( !(unsigned int)sub_18017BA0C((__int64)v28, (__int64)v29, v7, 0) )
    return 0;
  v22 = 0;
  for ( i = v28[0]; v22 < SLOWORD(v28[32]); ++v22 )
  {
    i = v28[2 * v22];
    if ( v25 < v28[2 * v22 + 1] )
      break;
  }
  v26 = 600000000LL * i;
  if ( !(unsigned int)sub_18000C654(lpLocalTime, &v25) )
    return 0;
  v25 += v26;
  LOBYTE(v6) = (unsigned int)sub_18000CCD0(&v25, lpUniversalTime) != 0;
  return v6;
}
