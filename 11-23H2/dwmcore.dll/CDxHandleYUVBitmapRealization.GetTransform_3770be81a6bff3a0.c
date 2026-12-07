/*
 * XREFs of ?GetTransform@CDxHandleYUVBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetTransform@CDxHandleYUVBitmapRealization@@$4PPPPPPPM@A@EBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?CalcDecodedSourceRectAndTransform@CDxHandleYUVBitmapRealization@@IEBAXPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?CalcRotationTransform@CBitmapRealization@@QEBA_NAEBUD2D_SIZE_U@@PEAVCMILMatrix@@@Z
 *     ?GetSize@CDxHandleYUVBitmapRealization@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?IsIdentity@CMILMatrix@@QEBA_NXZ
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 */

char __fastcall CDxHandleYUVBitmapRealization::GetTransform(
        CDxHandleYUVBitmapRealization *a1,
        CMILMatrix *a2,
        __int64 a3)
{
  CBitmapRealization *v3; // r15
  __int64 v7; // rdx
  float v8; // xmm2_4
  __int64 v9; // rdx
  char result; // al
  const struct D2D_SIZE_U *Size; // rax
  __int64 v12; // [rsp+20h] [rbp-39h] BYREF
  int v13; // [rsp+28h] [rbp-31h]
  int v14; // [rsp+2Ch] [rbp-2Dh]
  _BYTE v15[64]; // [rsp+30h] [rbp-29h] BYREF
  int v16; // [rsp+70h] [rbp+17h]
  float v17[12]; // [rsp+80h] [rbp+27h]

  v3 = (CDxHandleYUVBitmapRealization *)((char *)a1 - 456);
  if ( (*((_DWORD *)a1 - 56) & 0x4000) != 0 )
  {
    CMILMatrix::SetToIdentity(a2);
    v16 = 0;
    v12 = 0LL;
    v13 = 0;
    v14 = 0;
    CDxHandleYUVBitmapRealization::CalcDecodedSourceRectAndTransform(v3, (CMILMatrix *)v15, &v12, 0LL);
    v8 = (float)SHIDWORD(v12);
    v17[2] = (float)v13;
    v17[0] = (float)(int)v12;
    v17[3] = (float)v14;
    v17[1] = (float)SHIDWORD(v12);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(int)v12) & _xmm) >= 0.0000011920929
      || COERCE_FLOAT(LODWORD(v8) & _xmm) >= 0.0000011920929 )
    {
      CMILMatrix::Translate(
        a2,
        COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(int)v12) ^ _xmm),
        COERCE_FLOAT(LODWORD(v8) ^ _xmm));
    }
    if ( !CMILMatrix::IsIdentity((__int64)v15, v7) )
    {
      CMILMatrix::Multiply(a2, (const struct CMILMatrix *)v15);
    }
    result = CMILMatrix::IsIdentity((__int64)a2, v9) == 0;
    if ( a3 )
    {
      *(_OWORD *)a3 = *(_OWORD *)v17;
    }
  }
  else
  {
    Size = (const struct D2D_SIZE_U *)CDxHandleYUVBitmapRealization::GetSize(a1, &v12);
    result = CBitmapRealization::CalcRotationTransform(v3, Size, a2);
    if ( a3 )
    {
      *(_DWORD *)a3 = 0;
      *(_DWORD *)(a3 + 4) = 0;
      *(float *)(a3 + 8) = (float)*((int *)a1 - 62);
      *(float *)(a3 + 12) = (float)*((int *)a1 - 61);
    }
  }
  return result;
}
