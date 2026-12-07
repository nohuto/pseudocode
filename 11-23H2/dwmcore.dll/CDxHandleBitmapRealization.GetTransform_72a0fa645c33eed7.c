/*
 * XREFs of ?GetTransform@CDxHandleBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetTransform@CDxHandleBitmapRealization@@$4PPPPPPPM@A@EBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTransform@CDxHandleBitmapRealization@@$4PPPPPPPM@DA@EBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTransform@CDxHandleBitmapRealization@@$4PPPPPPPM@GI@EBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ?CalcImageTransform@CBitmapRealization@@QEBA_NPEAVCMILMatrix@@@Z
 *     ?CalcRotationTransform@CBitmapRealization@@QEBA_NAEBUD2D_SIZE_U@@PEAVCMILMatrix@@@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall CDxHandleBitmapRealization::GetTransform(__int64 a1, CMILMatrix *a2, float *a3)
{
  __int64 v6; // rdx
  _DWORD *v7; // r8
  int *v8; // rax
  int *v9; // r14
  int *v10; // rdi
  UINT32 v11; // eax
  _BYTE v13[64]; // [rsp+20h] [rbp-68h] BYREF
  int v14; // [rsp+60h] [rbp-28h]
  D2D_SIZE_U v15; // [rsp+90h] [rbp+8h] BYREF

  CMILMatrix::SetToIdentity(a2);
  if ( *(_QWORD *)(a1 - 88) )
  {
    v8 = (int *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 104) + 48LL))(a1 - 104);
    v9 = v8;
    v10 = v8 + 1;
    if ( *v8 || *v10 )
    {
      CMILMatrix::Translate(
        a2,
        COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*v8) ^ _xmm),
        COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*v10) ^ _xmm));
    }
    v15.width = v9[2] - *v9;
    v11 = v9[3] - *v10;
    v14 = 0;
    v15.height = v11;
    if ( CBitmapRealization::CalcRotationTransform((CBitmapRealization *)(a1 - 464), &v15, (struct CMILMatrix *)v13) )
    {
      CMILMatrix::Multiply(a2, (const struct CMILMatrix *)v13);
    }
    if ( CBitmapRealization::CalcImageTransform((CBitmapRealization *)(a1 - 464), (struct CMILMatrix *)v13) )
    {
      CMILMatrix::Multiply(a2, (const struct CMILMatrix *)v13);
    }
    if ( a3 )
    {
      *a3 = (float)*v9;
      a3[1] = (float)*v10;
      a3[2] = (float)v9[2];
      a3[3] = (float)v9[3];
    }
  }
  else if ( a3 )
  {
    v7[3] = 0;
    v7[2] = 0;
    v7[1] = 0;
    *v7 = 0;
  }
  return CMILMatrix::IsIdentity<0>((__int64)a2, v6) == 0;
}
