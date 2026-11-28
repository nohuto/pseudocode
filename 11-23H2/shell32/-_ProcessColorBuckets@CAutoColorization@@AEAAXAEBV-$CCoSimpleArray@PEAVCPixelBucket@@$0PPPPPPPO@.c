/*
 * XREFs of ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x180607994
 * Callers:
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x180606088 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180606220 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x1806AA1F8 (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 */

unsigned int __fastcall CAutoColorization::_ProcessColorBuckets(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rsi
  __int64 v7; // rdx
  double v8; // xmm2_8
  COLORREF v9; // r14d
  __int64 v10; // rax
  unsigned int v11; // esi
  unsigned int v12; // edi
  COLORREF *v13; // r14
  __int64 v14; // r15
  COLORREF v15; // ebx
  unsigned int v16; // eax
  unsigned int result; // eax
  WORD pwSaturation[2]; // [rsp+20h] [rbp-40h] BYREF
  WORD pwLuminance[2]; // [rsp+24h] [rbp-3Ch] BYREF
  WORD pwHue; // [rsp+28h] [rbp-38h] BYREF
  _OWORD v21[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h]

  pwHue = 0;
  v22 = 0LL;
  pwLuminance[0] = 0;
  pwSaturation[0] = 0;
  v4 = 0;
  memset(v21, 0, sizeof(v21));
  v5 = 0;
  v6 = 0LL;
  do
  {
    if ( (unsigned __int64)v5 >= a2[1] )
      break;
    v7 = *(_QWORD *)(v6 + *a2);
    v8 = (double)*(int *)(v7 + 24);
    v9 = (((unsigned __int8)(int)(*(double *)(v7 + 16) / v8) | ((((unsigned __int8)(int)(*(double *)v7 / v8) << 8) | (unsigned int)(unsigned __int8)(int)(*(double *)(v7 + 8) / v8)) << 8)) >> 16) | ((unsigned __int8)(int)(*(double *)(v7 + 16) / v8) << 16) | ((unsigned __int8)(int)(*(double *)(v7 + 8) / v8) << 8);
    ColorRGBToHLS(v9, &pwHue, pwLuminance, pwSaturation);
    if ( (unsigned int)MulDiv(pwHue, 100, 240) >= 0x12
      || (unsigned int)MulDiv(pwSaturation[0], 100, 240) >= 0x50
      && (unsigned int)MulDiv(pwLuminance[0], 100, 240) >= 0x2D )
    {
      v10 = v4++;
      *((_DWORD *)v21 + v10) = v9;
    }
    ++v5;
    v6 += 8LL;
  }
  while ( v5 < 0xA );
  v11 = 0;
  v12 = 0;
  if ( !v4 )
    goto LABEL_14;
  v13 = (COLORREF *)v21;
  v14 = v4;
  do
  {
    v15 = *v13;
    ColorRGBToHLS(*v13, &pwHue, pwLuminance, pwSaturation);
    v16 = pwSaturation[0];
    ++v13;
    if ( pwSaturation[0] <= v11 )
    {
      v15 = v12;
      v16 = v11;
    }
    v12 = v15;
    v11 = v16;
    --v14;
  }
  while ( v14 );
  if ( !v15 )
LABEL_14:
    v12 = -8421505;
  result = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)v12, (unsigned int)a2);
  *(_DWORD *)(a1 + 12) = result;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
