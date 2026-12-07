/*
 * XREFs of ?bIFIMetricsToLogFontW2@@YAHAEAVDCOBJ@@PEAUtagENUMLOGFONTEXW@@PEAU_IFIMETRICS@@VEFLOATEXT@@@Z
 * Callers:
 *     cjCopyFontDataW
 * Callees:
 *     ?pptlBaseline@IFIOBJ@@QEAAPEAU_POINTL@@XZ
 *     ?vIFIMetricsToEnumLogFontW@@YAXPEAUtagENUMLOGFONTW@@PEAU_IFIMETRICS@@@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     bFToL
 */

__int64 __fastcall bIFIMetricsToLogFontW2(
        struct XDCOBJ *a1,
        struct tagENUMLOGFONTW *a2,
        struct _IFIMETRICS *a3,
        int a4)
{
  __int64 v7; // rdi
  int v8; // eax
  float v9; // r8d
  float x; // xmm0_4
  int v12; // r9d
  __m128i v13; // xmm0
  int v14; // ecx
  int v15; // r9d
  __m128i v16; // xmm0
  float v17; // [rsp+20h] [rbp-60h] BYREF
  LONG v18; // [rsp+24h] [rbp-5Ch] BYREF
  float v19; // [rsp+28h] [rbp-58h] BYREF
  float v20; // [rsp+2Ch] [rbp-54h]
  float v21[2]; // [rsp+30h] [rbp-50h] BYREF
  float v22; // [rsp+38h] [rbp-48h] BYREF
  float v23; // [rsp+3Ch] [rbp-44h]
  float v24[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v25[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v26[3]; // [rsp+58h] [rbp-28h] BYREF
  float v27; // [rsp+A0h] [rbp+20h] BYREF

  v25[0] = a3;
  vIFIMetricsToEnumLogFontW(a2, a3);
  v7 = v25[0];
  if ( (*(_DWORD *)(v25[0] + 48LL) & 0x3000010) != 0 )
  {
    v8 = *(__int16 *)(v25[0] + 76LL);
    v27 = 0.0;
    bFToL((float)v8 * *(float *)&a4, (int *)&v27, 0);
    v9 = v27;
    v27 = 0.0;
    *(float *)&a2->elfLogFont.lfWidth = v9;
    bFToL((float)(*(__int16 *)(v7 + 60) + *(__int16 *)(v7 + 62)) * *(float *)&a4, (int *)&v27, 0);
    *(float *)&a2->elfLogFont.lfHeight = v27;
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v26, a1, 1026LL);
  if ( v26[0] )
  {
    if ( (*(_DWORD *)(v26[0] + 32LL) & 2) != 0 )
    {
      return 1LL;
    }
    IFIOBJ::pptlBaseline((IFIOBJ *)v25);
    x = (float)IFIOBJ::pptlBaseline((IFIOBJ *)v25)->x;
    v20 = (float)v12;
    v19 = x;
    EFLOAT::eqLength((__int64)&v27, (__int64)&v18, (__int64)&v19);
    v21[0] = v19 / v27;
    v21[1] = v20 / v27;
    if ( (*(_DWORD *)(v26[0] + 32LL) & 2) != 0
      || (unsigned int)EXFORMOBJ::bXform((__int64)v26, (__int64)v21, (__int64)v21, 1LL) )
    {
      EFLOAT::eqLength((__int64)&v27, (__int64)&v18, (__int64)v21);
      v13 = _mm_cvtsi32_si128(a2->elfLogFont.lfWidth);
      v18 = 0;
      bFToL(_mm_cvtepi32_ps(v13).m128_f32[0] * v27, &v18, 0);
      a2->elfLogFont.lfWidth = v18;
      IFIOBJ::pptlBaseline((IFIOBJ *)v25);
      v14 = -IFIOBJ::pptlBaseline((IFIOBJ *)v25)->y;
      v23 = (float)v15;
      v22 = (float)v14;
      EFLOAT::eqLength((__int64)&v17, (__int64)&v18, (__int64)&v22);
      v24[0] = v22 / v17;
      v24[1] = v23 / v17;
      if ( (*(_DWORD *)(v26[0] + 32LL) & 2) != 0
        || (unsigned int)EXFORMOBJ::bXform((__int64)v26, (__int64)v24, (__int64)v24, 1LL) )
      {
        EFLOAT::eqLength((__int64)&v17, (__int64)&v18, (__int64)v24);
        v16 = _mm_cvtsi32_si128(a2->elfLogFont.lfHeight);
        v27 = 0.0;
        bFToL(_mm_cvtepi32_ps(v16).m128_f32[0] * v17, (int *)&v27, 0);
        *(float *)&a2->elfLogFont.lfHeight = v27;
        return 1LL;
      }
    }
  }
  return 0LL;
}
