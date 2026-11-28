/*
 * XREFs of TzSpecificLocalTimeToSystemTimeEx @ 0x180175470
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetDynamicTimeZoneInformation @ 0x18000BDE8 (RtlpGetDynamicTimeZoneInformation.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18000C654 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x18000C8E8 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18000CCD0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     AddTimeZoneRules @ 0x1801743BC (AddTimeZoneRules.c)
 *     RtlpGetLastBias @ 0x180174AD4 (RtlpGetLastBias.c)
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
  int LastBias; // eax
  int v21; // r9d
  __int16 v22; // dx
  int i; // r8d
  __int64 v25; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+28h] [rbp-D8h]
  __m128i v27; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v28[64]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v29; // [rsp+140h] [rbp+40h]
  _BYTE v30[172]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v31; // [rsp+1FCh] [rbp+FCh]
  char v32; // [rsp+2FCh] [rbp+1FCh]
  _BYTE v33[432]; // [rsp+300h] [rbp+200h] BYREF

  v27 = *(__m128i *)lpLocalTime;
  if ( _mm_srli_si128(v27, 8).m128i_i16[2] == 60 )
    v27.m128i_i16[6] = 59;
  v6 = 0;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v27, &v25) )
    return 0;
  if ( !RtlpGetDynamicTimeZoneInformation((__int64)lpTimeZoneInformation, (__int64)v30) )
    return 0;
  v7 = v27.m128i_i16[0];
  GetDynamicTimeZoneInformationCacheForYear((__int64)v30, v27.m128i_u16[0]);
  memset_0(v28, 0, 0x108uLL);
  if ( v27.m128i_i16[1] == 1 && v27.m128i_i16[3] == 1 && !v32 )
  {
    if ( v31 )
    {
      v8 = 3LL;
      v9 = v33;
      v10 = v30;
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
      GetDynamicTimeZoneInformationCacheForYear((__int64)v33, v7 - 1);
      RtlpGetLastBias((__int64)v33);
      LastBias = RtlpGetLastBias((__int64)v30);
      if ( v21 > LastBias && !(unsigned int)AddTimeZoneRules((__int64)v28, (__int64)v33, v7 - 1, 0) )
        return 0;
    }
  }
  if ( !(unsigned int)AddTimeZoneRules((__int64)v28, (__int64)v30, v7, 0) )
    return 0;
  v22 = 0;
  for ( i = v28[0]; v22 < v29; ++v22 )
  {
    i = v28[4 * v22];
    if ( v25 < *(_QWORD *)&v28[4 * v22 + 2] )
      break;
  }
  v26 = 600000000LL * i;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpLocalTime, &v25) )
    return 0;
  v25 += v26;
  LOBYTE(v6) = (unsigned int)LocalFileTimeToLocalSystemTimeInternal(&v25, lpUniversalTime) != 0;
  return v6;
}
