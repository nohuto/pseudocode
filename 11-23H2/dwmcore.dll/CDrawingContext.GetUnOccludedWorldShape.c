/*
 * XREFs of ?GetUnOccludedWorldShape@CDrawingContext@@AEAAJAEBVCShape@@HPEAPEAV2@@Z
 * Callers:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@_NHM@Z
 *     ?DrawSolidRectangle@CDrawingContext@@UEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@@Z
 * Callees:
 *     ?CalcWorldSpaceClippedBounds@CDrawingContext@@QEBAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetLargestOccluder@COcclusionContext@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NHPEAV2@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::GetUnOccludedWorldShape(
        CDrawingContext *this,
        const struct CShape *a2,
        int a3,
        struct CShape **a4)
{
  __int64 v5; // r15
  unsigned int v9; // ebx
  CMILMatrix *TopByReference; // rax
  __int64 v12; // rax
  const struct CMILMatrix *v13; // rax
  __int64 (__fastcall *v14)(const struct CShape *, __int128 *, const struct CMILMatrix *, struct CShape **); // r11
  signed __int32 v15; // eax
  __int64 v16; // rcx
  __int128 v17; // [rsp+30h] [rbp-78h] BYREF
  __int128 v18; // [rsp+40h] [rbp-68h] BYREF
  __int128 v19; // [rsp+50h] [rbp-58h] BYREF

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 1009);
  v9 = -2003304309;
  if ( v5 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(const struct CShape *, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL) )
    {
      if ( a3 )
      {
        if ( !(**((unsigned __int8 (__fastcall ***)(char *))this + 3))((char *)this + 24) )
        {
          TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 400));
          if ( CMILMatrix::Is2DAxisAlignedPreserving(TopByReference) )
          {
            v12 = *(_QWORD *)a2;
            v17 = 0LL;
            if ( (*(int (__fastcall **)(const struct CShape *, __int128 *, _QWORD))(v12 + 48))(a2, &v17, 0LL) >= 0 )
            {
              v18 = 0LL;
              CDrawingContext::CalcWorldSpaceClippedBounds((__int64)this, (__int64)&v17, (float *)&v18);
              v19 = 0LL;
              if ( COcclusionContext::GetLargestOccluder(v5, (struct MilRectF *)&v18, 1, a3, (float *)&v19) )
              {
                v13 = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 400));
                v15 = v14(a2, &v19, v13, a4);
                v9 = v15;
                if ( v15 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x1494u, 0LL);
                }
              }
            }
          }
        }
      }
    }
  }
  return v9;
}
