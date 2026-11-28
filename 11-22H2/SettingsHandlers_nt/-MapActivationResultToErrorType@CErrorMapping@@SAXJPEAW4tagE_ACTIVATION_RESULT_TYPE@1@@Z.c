/*
 * XREFs of ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x180241034
 * Callers:
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180096AD8 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 */

void __fastcall CErrorMapping::MapActivationResultToErrorType(
        int a1,
        enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *a2)
{
  int v3; // edx
  __int64 v4; // rax
  _OWORD v5[37]; // [rsp+0h] [rbp-100h]
  int v6; // [rsp+250h] [rbp+150h]
  int v7; // [rsp+254h] [rbp+154h]

  v3 = 16;
  v5[0] = _mm_load_si128((const __m128i *)&_xmm);
  v4 = 0LL;
  v5[2] = _mm_load_si128((const __m128i *)&_xmm);
  v5[1] = _mm_load_si128((const __m128i *)&_xmm);
  v5[4] = _mm_load_si128((const __m128i *)&_xmm);
  v5[3] = _mm_load_si128((const __m128i *)&_xmm);
  v5[6] = _mm_load_si128((const __m128i *)&_xmm);
  v5[5] = _mm_load_si128((const __m128i *)&_xmm);
  v5[8] = _mm_load_si128((const __m128i *)&_xmm);
  v5[7] = _mm_load_si128((const __m128i *)&_xmm);
  v5[10] = _mm_load_si128((const __m128i *)&_xmm);
  v5[9] = _mm_load_si128((const __m128i *)&_xmm);
  v5[12] = _mm_load_si128((const __m128i *)&_xmm);
  v5[11] = _mm_load_si128((const __m128i *)&_xmm);
  v5[14] = _mm_load_si128((const __m128i *)&_xmm);
  v5[13] = _mm_load_si128((const __m128i *)&_xmm);
  v5[16] = _mm_load_si128((const __m128i *)&_xmm);
  v5[15] = _mm_load_si128((const __m128i *)&_xmm);
  v5[18] = _mm_load_si128((const __m128i *)&_xmm);
  v5[17] = _mm_load_si128((const __m128i *)&_xmm);
  v5[20] = _mm_load_si128((const __m128i *)&_xmm);
  v5[19] = _mm_load_si128((const __m128i *)&_xmm);
  v5[22] = _mm_load_si128((const __m128i *)&_xmm);
  v5[21] = _mm_load_si128((const __m128i *)&_xmm);
  v5[24] = _mm_load_si128((const __m128i *)&_xmm);
  v5[23] = _mm_load_si128((const __m128i *)&_xmm);
  v5[26] = _mm_load_si128((const __m128i *)&_xmm);
  v5[25] = _mm_load_si128((const __m128i *)&_xmm);
  v5[28] = _mm_load_si128((const __m128i *)&_xmm);
  v5[27] = _mm_load_si128((const __m128i *)&_xmm);
  v5[30] = _mm_load_si128((const __m128i *)&_xmm);
  v5[29] = _mm_load_si128((const __m128i *)&_xmm);
  v5[32] = _mm_load_si128((const __m128i *)&_xmm);
  v5[31] = _mm_load_si128((const __m128i *)&_xmm);
  v5[34] = _mm_load_si128((const __m128i *)&_xmm);
  v5[33] = _mm_load_si128((const __m128i *)&_xmm);
  v5[36] = _mm_load_si128((const __m128i *)&_xmm);
  v5[35] = _mm_load_si128((const __m128i *)&_xmm);
  v6 = -2147467259;
  v7 = 16;
  while ( (unsigned int)v4 < 0x4B )
  {
    if ( a1 == *((_DWORD *)v5 + 2 * v4) )
    {
      v3 = *((_DWORD *)v5 + 2 * v4 + 1);
      break;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  *(_DWORD *)a2 = v3;
}
