/*
 * XREFs of ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 * Callers:
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?StrokeShapeWithColor@CDrawingContext@@QEAAJAEBVCShape@@AEBU_D3DCOLORVALUE@@MPEAUID2D1StrokeStyle1@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
 *     ?DrawShape@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEBUID2D1Geometry@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetWidenedBounds@CShape@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@MPEAUID2D1StrokeStyle1@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?HasDeferredD2DLayers@CScopedClipStack@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::StrokeShapeWithBrush(
        CDrawingContext *this,
        const struct CShape *a2,
        struct ID2D1Brush *a3,
        float a4,
        struct ID2D1StrokeStyle1 *a5)
{
  __int64 v6; // rax
  signed __int32 v9; // eax
  __int64 v10; // rcx
  unsigned __int32 v11; // ebx
  __int64 v12; // r8
  signed __int32 v13; // eax
  __int64 v14; // rcx
  int v15; // ecx
  enum D2D1_PRIMITIVE_BLEND v16; // r9d
  signed __int32 v17; // eax
  __int64 v18; // rcx
  signed __int32 WidenedBounds; // eax
  __int64 v21; // rcx
  signed __int32 v22; // eax
  __int64 v23; // rcx
  int v24; // ecx
  struct ID2D1Geometry *v25; // [rsp+48h] [rbp-31h] BYREF
  CDrawingContext *v26; // [rsp+50h] [rbp-29h] BYREF
  __int128 v27; // [rsp+58h] [rbp-21h] BYREF
  __int128 v28; // [rsp+68h] [rbp-11h] BYREF
  int v29; // [rsp+78h] [rbp-1h]
  int v30; // [rsp+7Ch] [rbp+3h]

  v26 = 0LL;
  v6 = *(_QWORD *)a2;
  v25 = 0LL;
  v9 = (*(__int64 (__fastcall **)(const struct CShape *, _QWORD, struct ID2D1Geometry **))(v6 + 24))(a2, 0LL, &v25);
  v11 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0xA48u, 0LL);
    goto LABEL_7;
  }
  if ( !CScopedClipStack::HasDeferredD2DLayers((CDrawingContext *)((char *)this + 896)) )
  {
    goto LABEL_3;
  }
  v27 = 0LL;
  WidenedBounds = CShape::GetWidenedBounds((__int64 *)a2, (__int64)&v27, v12, (__int64)a5);
  v11 = WidenedBounds;
  if ( WidenedBounds < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, WidenedBounds, 0xA4Fu, 0LL);
    goto LABEL_7;
  }
  v29 = 0;
  v30 = 0;
  v28 = v27;
  v22 = CDrawingContext::CTryIgnoreCpuClippingScope::Enter((__int64 *)&v26, (__int64)this, (struct MilRectF *)&v28, 0LL);
  v11 = v22;
  if ( v22 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v22, 0xA51u, 0LL);
  }
  else
  {
LABEL_3:
    v13 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 112LL))((char *)this + 16);
    v11 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0xA54u, 0LL);
    }
    else
    {
      v15 = *((_DWORD *)this + 90);
      v16 = D2D1_PRIMITIVE_BLEND_SOURCE_OVER;
      if ( v15 )
      {
        v24 = v15 - 1;
        if ( v24 )
        {
          if ( v24 == 3 )
          {
            v16 = D2D1_PRIMITIVE_BLEND_MIN;
          }
        }
        else
        {
          v16 = D2D1_PRIMITIVE_BLEND_COPY;
        }
      }
      v17 = CD2DContext::DrawShape(
              (CD2DContext *)(*((_QWORD *)this + 5) + 16LL),
              (const struct ID2DContextOwner *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
              v25,
              a3,
              a4,
              a5,
              (enum D2D1_ANTIALIAS_MODE)(*((_DWORD *)this + 84) != 0),
              v16);
      v11 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0xA5Cu, 0LL);
      }
    }
  }
LABEL_7:
  CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope(&v26);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v25);
  return v11;
}
