/*
 * XREFs of TzSpecificLocalTimeToSystemTimeEx @ 0x1801492D0
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetDynamicTimeZoneInformation @ 0x180087C4C (RtlpGetDynamicTimeZoneInformation.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18008A5D8 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x18008A97C (GetDynamicTimeZoneInformationCacheForYear.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18008AD34 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     AddTimeZoneRules @ 0x18014822C (AddTimeZoneRules.c)
 *     RtlpGetLastBias @ 0x180148944 (RtlpGetLastBias.c)
 */

BOOL __cdecl TzSpecificLocalTimeToSystemTimeEx(
        const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpLocalTime,
        LPSYSTEMTIME lpUniversalTime)
{
  __int16 v6; // bx
  _OWORD *v7; // rax
  _OWORD *v8; // rcx
  __int64 v9; // rdx
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  int LastBias; // eax
  int v20; // r9d
  __int16 v21; // dx
  int i; // r9d
  __int64 v24; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+28h] [rbp-D8h] BYREF
  __m128i v26; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v27[64]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v28; // [rsp+140h] [rbp+40h]
  _BYTE v29[172]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v30; // [rsp+1FCh] [rbp+FCh]
  char v31; // [rsp+2FCh] [rbp+1FCh]
  _BYTE v32[432]; // [rsp+300h] [rbp+200h] BYREF

  v26 = *(__m128i *)lpLocalTime;
  if ( _mm_srli_si128(v26, 8).m128i_i16[2] == 60 )
    v26.m128i_i16[6] = 59;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v26, &v24, 0LL) )
    return 0;
  if ( !RtlpGetDynamicTimeZoneInformation((__int64)lpTimeZoneInformation, (__int64)v29) )
    return 0;
  v6 = v26.m128i_i16[0];
  GetDynamicTimeZoneInformationCacheForYear((__int64)v29, v26.m128i_u16[0]);
  memset_0(v27, 0, 0x108uLL);
  if ( v26.m128i_i16[1] == 1 && v26.m128i_i16[3] == 1 && !v31 )
  {
    if ( v30 )
    {
      v7 = v32;
      v8 = v29;
      v9 = 3LL;
      do
      {
        v10 = v8[1];
        *v7 = *v8;
        v11 = v8[2];
        v7[1] = v10;
        v12 = v8[3];
        v7[2] = v11;
        v13 = v8[4];
        v7[3] = v12;
        v14 = v8[5];
        v7[4] = v13;
        v15 = v8[6];
        v7[5] = v14;
        v16 = v8[7];
        v8 += 8;
        v7[6] = v15;
        v7 += 8;
        *(v7 - 1) = v16;
        --v9;
      }
      while ( v9 );
      v17 = v8[1];
      *v7 = *v8;
      v18 = v8[2];
      v7[1] = v17;
      v7[2] = v18;
      GetDynamicTimeZoneInformationCacheForYear((__int64)v32, v6 - 1);
      RtlpGetLastBias((__int64)v32);
      LastBias = RtlpGetLastBias((__int64)v29);
      if ( v20 > LastBias && !(unsigned int)AddTimeZoneRules((__int64)v27, (__int64)v32, v6 - 1, 0) )
        return 0;
    }
  }
  if ( !(unsigned int)AddTimeZoneRules((__int64)v27, (__int64)v29, v6, 0) )
    return 0;
  v21 = 0;
  for ( i = v27[0]; v21 < v28; ++v21 )
  {
    i = v27[4 * v21];
    if ( v24 < *(_QWORD *)&v27[4 * v21 + 2] )
      break;
  }
  v25 = 600000000LL * i;
  if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpLocalTime, &v24, (__int64)&v25)
    && (v24 += v25, (unsigned int)LocalFileTimeToLocalSystemTimeInternal(&v24, lpUniversalTime, 0LL)) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
