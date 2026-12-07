/*
 * XREFs of ?CalcSourceRect@CBitmapRealization@@QEBAAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@XZ
 * Callers:
 *     ?CalcDecodedSourceRectAndTransform@CDxHandleYUVBitmapRealization@@IEBAXPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?GetMPORects@CBitmapRealization@@QEBAXAEBVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@11@Z
 *     ?GetSourceRect@CDxHandleBitmapRealization@@UEBAAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetSourceRect@CDxHandleYUVBitmapRealization@@UEBAAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@XZ
 * Callees:
 *     ?DoesContain@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_DWORD *__fastcall CBitmapRealization::CalcSourceRect(__int64 a1)
{
  int v1; // edi
  _DWORD *result; // rax
  int *v4; // rsi
  __int64 v5; // r8
  bool v6; // zf
  int v7; // r10d
  int v8; // r11d
  bool v9; // cl
  int v10; // ecx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( *(_BYTE *)(a1 + 312) )
  {
    return (_DWORD *)(a1 + 296);
  }
  v4 = (int *)(a1 + 148);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, &v11);
  v6 = *(_DWORD *)(a1 + 80) == 3;
  v7 = v11;
  v8 = HIDWORD(v11);
  v12[1] = v11;
  v12[0] = 0LL;
  v9 = 0;
  if ( v6 )
  {
    v9 = *v4 <= v4[2]
      && v4[1] <= v4[3]
      && TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::DoesContain((__int64)v12, v4, v5);
  }
  else if ( *(_BYTE *)(a1 + 313) && v4[2] - *v4 > 0 )
  {
    v9 = v4[3] - v4[1] > 0;
  }
  result = (_DWORD *)(a1 + 296);
  if ( v9 )
  {
    v8 = *(_DWORD *)(a1 + 160);
    v7 = *(_DWORD *)(a1 + 156);
    v1 = *(_DWORD *)(a1 + 152);
    v10 = *v4;
  }
  else
  {
    v10 = 0;
  }
  *result = v10;
  *(_DWORD *)(a1 + 300) = v1;
  *(_DWORD *)(a1 + 304) = v7;
  *(_DWORD *)(a1 + 308) = v8;
  *(_BYTE *)(a1 + 312) = 1;
  return result;
}
