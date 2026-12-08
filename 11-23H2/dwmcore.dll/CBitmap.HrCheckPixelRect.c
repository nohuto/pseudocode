/*
 * XREFs of ?HrCheckPixelRect@CBitmap@@IEAAJPEBUWICRect@@PEAV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?CopyPixels@CBitmap@@UEAAJPEBUWICRect@@IIPEAE@Z
 *     ?Lock@CSystemMemoryBitmap@@UEAAJPEBUWICRect@@W4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@@Z
 * Callees:
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsEquivalentTo@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBitmap::HrCheckPixelRect(__int64 a1, int *a2, int *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // ecx
  LONG v7; // eax
  __int64 v8; // rcx
  int v9; // r8d
  unsigned __int32 v10; // r8d
  int v11; // eax
  unsigned __int32 v12; // eax
  unsigned int v14; // [rsp+20h] [rbp-38h]
  struct tagRECT v15; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 104);
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 108);
  *a3 = 0;
  a3[1] = 0;
  a3[2] = v3;
  a3[3] = v5;
  if ( !a2 )
  {
    return v4;
  }
  v7 = *a2;
  v15.bottom = 0;
  v8 = (unsigned int)a2[1];
  v15.left = v7;
  v15.top = v8;
  if ( v7 < 0 )
  {
    v14 = 377;
    goto LABEL_22;
  }
  v9 = a2[2];
  if ( v9 < 0 )
  {
    v14 = 378;
    goto LABEL_22;
  }
  v10 = v7 + v9;
  if ( v10 < v7 )
  {
    v14 = 379;
    goto LABEL_22;
  }
  if ( v10 > 0x7FFFFFFF )
  {
    v14 = 380;
    goto LABEL_22;
  }
  v15.right = v10;
  if ( (int)v8 < 0 )
  {
    v14 = 382;
    goto LABEL_22;
  }
  v11 = a2[3];
  if ( v11 < 0 )
  {
    v14 = 383;
    goto LABEL_22;
  }
  v12 = v8 + v11;
  if ( v12 < (unsigned int)v8 )
  {
    v14 = 384;
    goto LABEL_22;
  }
  if ( v12 > 0x7FFFFFFF )
  {
    v14 = 385;
LABEL_22:
    v4 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, 0x80070216, v14, 0LL);
    return v4;
  }
  v15.bottom = v12;
  TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IntersectUnsafe(a3, &v15.left);
  if ( !TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IsEmpty(&v15)
    && TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IsEquivalentTo(&v15, (struct tagRECT *)a3) )
  {
    return v4;
  }
  return 2147942487LL;
}
