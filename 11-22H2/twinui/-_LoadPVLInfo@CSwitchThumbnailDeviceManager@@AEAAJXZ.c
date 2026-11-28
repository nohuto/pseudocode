/*
 * XREFs of ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18020647C
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180205EB8 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x180206688 (-_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfo(CSwitchThumbnailDeviceManager *this)
{
  __int64 result; // rax
  unsigned __int32 *v3; // rbx
  unsigned int v4; // esi
  __m128i si128; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v6; // [rsp+38h] [rbp-D0h]
  __m128i v7; // [rsp+48h] [rbp-C0h]
  __m128i v8; // [rsp+58h] [rbp-B0h]
  __m128i v9; // [rsp+68h] [rbp-A0h]
  __m128i v10; // [rsp+78h] [rbp-90h]
  __m128i v11; // [rsp+88h] [rbp-80h]
  __m128i v12; // [rsp+98h] [rbp-70h]
  __m128i v13; // [rsp+A8h] [rbp-60h]
  __m128i v14; // [rsp+B8h] [rbp-50h]
  __m128i v15; // [rsp+C8h] [rbp-40h]
  __m128i v16; // [rsp+D8h] [rbp-30h]
  __m128i v17; // [rsp+E8h] [rbp-20h]
  __m128i v18; // [rsp+F8h] [rbp-10h]
  __m128i v19; // [rsp+108h] [rbp+0h]
  __m128i v20; // [rsp+118h] [rbp+10h]
  __m128i v21; // [rsp+128h] [rbp+20h]
  __m128i v22; // [rsp+138h] [rbp+30h]
  __m128i v23; // [rsp+148h] [rbp+40h]
  __m128i v24; // [rsp+158h] [rbp+50h]
  __m128i v25; // [rsp+168h] [rbp+60h]
  __m128i v26; // [rsp+178h] [rbp+70h]
  __m128i v27; // [rsp+188h] [rbp+80h]
  __m128i v28; // [rsp+198h] [rbp+90h]
  __m128i v29; // [rsp+1A8h] [rbp+A0h]
  __m128i v30; // [rsp+1B8h] [rbp+B0h]
  __m128i v31; // [rsp+1C8h] [rbp+C0h]

  result = 0LL;
  if ( !*((_QWORD *)this + 21) )
  {
    v3 = &si128.m128i_u32[1];
    v4 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v7 = _mm_load_si128((const __m128i *)&_xmm);
    v6 = _mm_load_si128((const __m128i *)&_xmm);
    v9 = _mm_load_si128((const __m128i *)&_xmm);
    v8 = _mm_load_si128((const __m128i *)&_xmm);
    v11 = _mm_load_si128((const __m128i *)&_xmm);
    v10 = _mm_load_si128((const __m128i *)&_xmm);
    v13 = _mm_load_si128((const __m128i *)&_xmm);
    v12 = _mm_load_si128((const __m128i *)&_xmm);
    v15 = _mm_load_si128((const __m128i *)&_xmm);
    v14 = _mm_load_si128((const __m128i *)&_xmm);
    v17 = _mm_load_si128((const __m128i *)&_xmm);
    v16 = _mm_load_si128((const __m128i *)&_xmm);
    v19 = _mm_load_si128((const __m128i *)&_xmm);
    v18 = _mm_load_si128((const __m128i *)&_xmm);
    v21 = _mm_load_si128((const __m128i *)&_xmm);
    v20 = _mm_load_si128((const __m128i *)&_xmm);
    v23 = _mm_load_si128((const __m128i *)&_xmm);
    v22 = _mm_load_si128((const __m128i *)&_xmm);
    v25 = _mm_load_si128((const __m128i *)&_xmm);
    v24 = _mm_load_si128((const __m128i *)&_xmm);
    v27 = _mm_load_si128((const __m128i *)&_xmm);
    v26 = _mm_load_si128((const __m128i *)&_xmm);
    v29 = _mm_load_si128((const __m128i *)&_xmm);
    v28 = _mm_load_si128((const __m128i *)&_xmm);
    v31 = _mm_load_si128((const __m128i *)&_xmm);
    v30 = _mm_load_si128((const __m128i *)&_xmm);
    do
    {
      if ( (int)result < 0 )
        break;
      result = CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
                 this,
                 *(v3 - 1),
                 *v3,
                 v3[1],
                 si128.m128i_i64[0],
                 si128.m128i_i64[1],
                 v6.m128i_i64[0],
                 v6.m128i_i64[1],
                 v7.m128i_i64[0],
                 v7.m128i_i64[1],
                 v8.m128i_i64[0],
                 v8.m128i_i64[1],
                 v9.m128i_i64[0],
                 v9.m128i_i64[1],
                 v10.m128i_i64[0],
                 v10.m128i_i64[1],
                 v11.m128i_i64[0],
                 v11.m128i_i64[1],
                 v12.m128i_i64[0],
                 v12.m128i_i64[1],
                 v13.m128i_i64[0],
                 v13.m128i_i64[1],
                 v14.m128i_i64[0],
                 v14.m128i_i64[1],
                 v15.m128i_i64[0],
                 v15.m128i_i64[1],
                 v16.m128i_i64[0],
                 v16.m128i_i64[1],
                 v17.m128i_i64[0],
                 v17.m128i_i64[1],
                 v18.m128i_i64[0],
                 v18.m128i_i64[1],
                 v19.m128i_i64[0],
                 v19.m128i_i64[1],
                 v20.m128i_i64[0],
                 v20.m128i_i64[1],
                 v21.m128i_i64[0],
                 v21.m128i_i64[1],
                 v22.m128i_i64[0],
                 v22.m128i_i64[1],
                 v23.m128i_i64[0],
                 v23.m128i_i64[1],
                 v24.m128i_i64[0],
                 v24.m128i_i64[1],
                 v25.m128i_i64[0],
                 v25.m128i_i64[1],
                 v26.m128i_i64[0],
                 v26.m128i_i64[1],
                 v27.m128i_i64[0],
                 v27.m128i_i64[1],
                 v28.m128i_i64[0],
                 v28.m128i_i64[1],
                 v29.m128i_i64[0],
                 v29.m128i_i64[1],
                 v30.m128i_i64[0],
                 v30.m128i_i64[1],
                 v31.m128i_i64[0],
                 v31.m128i_i64[1]);
      ++v4;
      v3 += 3;
    }
    while ( v4 < 0x24 );
  }
  return result;
}
