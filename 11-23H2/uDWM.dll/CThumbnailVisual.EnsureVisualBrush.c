/*
 * XREFs of ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 * Callers:
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCRectangleGeometryProxy@@@CCompositor@@IEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ??$CreateProxy@VCScaleTransformProxy@@@CCompositor@@IEAAJPEAPEAVCScaleTransformProxy@@@Z
 *     ??$CreateProxy@VCTranslateTransformProxy@@@CCompositor@@IEAAJPEAPEAVCTranslateTransformProxy@@@Z
 *     ??$ReleaseGDIObject@PEAUHBITMAP__@@@@YAXAEAPEAUHBITMAP__@@@Z
 *     ??$ReleaseGDIObject@PEAUHBRUSH__@@@@YAXAEAPEAUHBRUSH__@@@Z
 *     ?_AddBorderInstructions@CThumbnailVisual@@AEAAJXZ
 *     ?_HasBorder@CThumbnailVisual@@AEAA_NXZ
 *     ?_IsImmersiveIconic@CThumbnailVisual@@AEAA_NXZ
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?AddSolidBrushInstruction@CThumbnailAnimatedVisual@@QEAAJPEAVCRectangleGeometryProxy@@KM@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CBitmapSource@@SAJPEAUIWICBitmap@@PEBU_MARGINS@@PEAPEAV1@@Z
 *     ?Create@CDrawBitmapInstruction@@SAJPEAVCBaseImageProxy@@PEAPEAV1@@Z
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?Create@CPopInstruction@@SAJPEAPEAV1@@Z
 *     ?Create@CPushTransformInstruction@@SAJPEAVCBaseTransformProxy@@PEAPEAV1@@Z
 *     ?EnsureSecondaryWindowRepresentation@CThumbnailVisual@@QEAAJPEAPEAVCSecondaryWindowRepresentation@@@Z
 *     ?GetBrush@CSecondaryWindowRepresentation@@QEAAJW4Enum@MilStretch@@PEAPEAVCRectResourceProxy@@1PEAPEAVCDoubleResourceProxy@@PEAPEAVCSizeResourceProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBorderMode@CVisual@@QEAAXW4Enum@MilBitmapBorderMode@@@Z
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 *     ?Update@CScaleTransformProxy@@QEAAJNNNN@Z
 *     ?Update@CTranslateTransformProxy@@QEAAJNN@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CThumbnailVisual::EnsureVisualBrush(CBaseObject **this)
{
  CBaseObject *v2; // rsi
  CBaseObject *v3; // r15
  CBaseObject *v4; // r14
  HDC CompatibleDC; // r12
  int v6; // eax
  __int64 v7; // rdx
  signed int v8; // ebx
  struct CBaseLegacyMilBrushProxy **v9; // r13
  CRenderDataVisual *v10; // rcx
  CBaseObject *v11; // rax
  struct CRectangleGeometryProxy **v12; // rsi
  CThumbnailVisual *v13; // rcx
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  CBaseObject *v18; // r13
  CBaseObject *v19; // rsi
  CBaseObject *v20; // rsi
  HBITMAP v21; // r13
  CBaseObject *v22; // rsi
  __int64 v24; // rcx
  int Brush; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  char IsImmersiveIconic; // bl
  COLORREF v30; // ebx
  HBITMAP Bitmap; // rax
  signed __int32 LastError; // eax
  int v33; // r9d
  HBRUSH SolidBrush; // rax
  int v35; // eax
  const struct _MARGINS *v36; // rdx
  int v37; // eax
  CScaleTransformProxy **v38; // rsi
  CBaseObject *v39; // rax
  int v40; // ecx
  int v41; // r8d
  int v42; // eax
  LONG v43; // ecx
  __m128i v44; // xmm2
  int v45; // eax
  double v46; // xmm2_8
  LONG v47; // ecx
  int v48; // eax
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // eax
  __int64 v52; // r8
  __int64 v53; // r9
  int v54; // eax
  int v55; // eax
  __int64 v56; // r8
  __int64 v57; // r9
  int v58; // eax
  CTranslateTransformProxy **v59; // rsi
  int v60; // eax
  CBaseObject *v61; // r9
  int v62; // eax
  int v63; // r10d
  __int64 v64; // r8
  int v65; // ecx
  int v66; // eax
  int v67; // r9d
  int v68; // eax
  int v69; // eax
  __int64 v70; // r8
  __int64 v71; // r9
  int v72; // eax
  int v73; // eax
  __int64 v74; // r8
  __int64 v75; // r9
  int v76; // eax
  int v77; // eax
  __int64 v78; // r8
  __int64 v79; // r9
  int v80; // eax
  int v81; // eax
  CThumbnailAnimatedVisual *v82; // rcx
  int v83; // eax
  int v84; // eax
  CBaseObject *v85; // rcx
  __int64 v86; // [rsp+28h] [rbp-59h]
  unsigned int v87; // [rsp+28h] [rbp-59h]
  CBaseObject *v88; // [rsp+48h] [rbp-39h] BYREF
  HBITMAP v89; // [rsp+50h] [rbp-31h] BYREF
  CBaseObject *v90; // [rsp+58h] [rbp-29h] BYREF
  CBaseObject *v91; // [rsp+60h] [rbp-21h] BYREF
  CBaseObject *v92; // [rsp+68h] [rbp-19h] BYREF
  struct CPushTransformInstruction *v93; // [rsp+70h] [rbp-11h] BYREF
  struct CRenderDataInstruction *v94; // [rsp+78h] [rbp-9h] BYREF
  struct IWICBitmap *v95; // [rsp+80h] [rbp-1h] BYREF
  CBaseObject *v96; // [rsp+88h] [rbp+7h] BYREF
  HBRUSH v97; // [rsp+90h] [rbp+Fh] BYREF
  HGDIOBJ h; // [rsp+98h] [rbp+17h]
  RECT rc; // [rsp+A0h] [rbp+1Fh] BYREF

  v2 = 0LL;
  *(_QWORD *)&rc.left = 0LL;
  v3 = 0LL;
  v94 = 0LL;
  v4 = 0LL;
  v93 = 0LL;
  CompatibleDC = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v90 = 0LL;
  v97 = 0LL;
  v89 = 0LL;
  h = 0LL;
  v95 = 0LL;
  v88 = 0LL;
  v96 = 0LL;
  if ( !*((_BYTE *)this + 480) )
  {
    v84 = CRenderDataVisual::ClearInstructions((CRenderDataVisual *)this);
    v8 = v84;
    if ( v84 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v84, 0x2F1u);
      goto LABEL_30;
    }
    v85 = this[48];
    if ( !v85 )
    {
      goto LABEL_30;
    }
    CBaseObject::Release(v85);
    this[48] = 0LL;
LABEL_16:
    if ( v2 )
    {
      CBaseObject::Release(v2);
      v18 = v92;
      goto LABEL_18;
    }
    goto LABEL_30;
  }
  v6 = CThumbnailVisual::EnsureSecondaryWindowRepresentation((CThumbnailVisual *)this, 0LL);
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x264u);
    goto LABEL_30;
  }
  v9 = this + 49;
  if ( this[49] )
  {
    if ( CThumbnailVisual::_HasBorder((CThumbnailVisual *)this) )
    {
      v28 = CRenderDataVisual::ClearInstructions(v10);
      v8 = v28;
      if ( v28 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v28, 0x283u);
        goto LABEL_30;
      }
    }
  }
  else
  {
    v24 = (__int64)this[48];
    *((_BYTE *)this + 482) = 0;
    Brush = CSecondaryWindowRepresentation::GetBrush(
              v24,
              v7,
              this + 50,
              this + 51,
              v86,
              this + 52,
              this + 55,
              this + 49);
    v8 = Brush;
    if ( Brush < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Brush, 0x273u);
      goto LABEL_30;
    }
    CThumbnailVisual::SetDirtyFlags((CThumbnailVisual *)this, 0x4000);
    CThumbnailVisual::SetDirtyFlags((CThumbnailVisual *)this, 4096);
    CThumbnailVisual::SetDirtyFlags((CThumbnailVisual *)this, 0x40000);
    v26 = CRenderDataVisual::ClearInstructions((CRenderDataVisual *)this);
    v8 = v26;
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0x27Du);
      goto LABEL_30;
    }
  }
  if ( *((_DWORD *)this + 70) )
  {
LABEL_30:
    v21 = v89;
LABEL_31:
    v22 = v88;
    goto LABEL_32;
  }
  if ( !this[55] || (v11 = this[47]) == 0LL || (*((_DWORD *)v11 + 9) & 0x4000000) == 0 )
  {
    if ( !*v9 )
    {
      goto LABEL_30;
    }
    v12 = this + 53;
    if ( !this[53] )
    {
      v27 = CCompositor::CreateProxy<CRectangleGeometryProxy>(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
              this + 53);
      v8 = v27;
      if ( v27 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, 0x2D4u);
        goto LABEL_30;
      }
    }
    if ( CThumbnailVisual::_HasBorder((CThumbnailVisual *)this) )
    {
      v81 = CThumbnailVisual::_AddBorderInstructions(v13);
      v8 = v81;
      if ( v81 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v81, 0x2D9u);
        goto LABEL_30;
      }
    }
    if ( CThumbnailVisual::_IsImmersiveIconic((CThumbnailVisual *)this) )
    {
      if ( !CThumbnailVisual::_HasBorder((CThumbnailVisual *)this) )
      {
        v83 = CThumbnailAnimatedVisual::AddSolidBrushInstruction(v82, *v12, 0, 1.0);
        v8 = v83;
        if ( v83 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v83, 0x2E2u);
          goto LABEL_30;
        }
      }
    }
    v14 = CDrawGeometryInstruction::Create(*v9, *v12, (struct CDrawGeometryInstruction **)&rc);
    v8 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x2EAu);
      v2 = *(CBaseObject **)&rc.left;
    }
    else
    {
      v2 = *(CBaseObject **)&rc.left;
      v17 = CRenderDataVisual::AddInstruction(
              (CRenderDataVisual *)this,
              *(struct CRenderDataInstruction **)&rc.left,
              v15,
              v16);
      v8 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x2ECu);
      }
    }
    goto LABEL_16;
  }
  IsImmersiveIconic = CThumbnailVisual::_IsImmersiveIconic((CThumbnailVisual *)this);
  CVisual::SetBorderMode((unsigned int *)this);
  if ( !IsImmersiveIconic )
  {
    v18 = v92;
    goto LABEL_116;
  }
  v30 = *(_DWORD *)(*((_QWORD *)this[47] + 3) + 200LL);
  CompatibleDC = CreateCompatibleDC(0LL);
  SetBkMode(CompatibleDC, 2);
  SetLastError(0);
  Bitmap = CreateBitmap(1, 1, 1u, 0x20u, 0LL);
  v89 = Bitmap;
  v21 = Bitmap;
  if ( !Bitmap )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v8 >= 0 )
    {
      v8 = -2003304445;
    }
    v87 = 670;
    goto LABEL_64;
  }
  h = SelectObject(CompatibleDC, Bitmap);
  SolidBrush = CreateSolidBrush(v30);
  v97 = SolidBrush;
  if ( !SolidBrush )
  {
    v8 = -2147024890;
    v87 = 673;
LABEL_64:
    v33 = v8;
LABEL_67:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v33, v87);
    goto LABEL_31;
  }
  rc = (RECT)_mm_load_si128((const __m128i *)&_xmm);
  FillRect(CompatibleDC, &rc, SolidBrush);
  v35 = (*(__int64 (__fastcall **)(_QWORD, HBITMAP, _QWORD, __int64, struct IWICBitmap **))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                                             + 31)
                                                                                          + 168LL))(
          *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 31),
          v21,
          0LL,
          2LL,
          &v95);
  v8 = v35;
  if ( v35 < 0 )
  {
    v87 = 677;
LABEL_66:
    v33 = v35;
    goto LABEL_67;
  }
  v35 = CBitmapSource::Create(v95, v36, &v88);
  v8 = v35;
  if ( v35 < 0 )
  {
    v87 = 679;
    goto LABEL_66;
  }
  v22 = v88;
  v37 = CDrawBitmapInstruction::Create(*((struct CBaseImageProxy **)v88 + 2), &v96);
  v8 = v37;
  if ( v37 >= 0 )
  {
    v38 = this + 58;
    if ( !this[58] )
    {
      v35 = CCompositor::CreateProxy<CScaleTransformProxy>(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
              this + 58);
      v8 = v35;
      if ( v35 < 0 )
      {
        v87 = 684;
        goto LABEL_66;
      }
    }
    v39 = this[47];
    v40 = *((_DWORD *)v39 + 13) - *((_DWORD *)v39 + 11);
    v41 = *((_DWORD *)v39 + 12) - *((_DWORD *)v39 + 10);
    v42 = 0;
    if ( v40 >= 0 )
    {
      v42 = v40;
    }
    v43 = 0;
    if ( rc.bottom - rc.top >= 0 )
    {
      v43 = rc.bottom - rc.top;
    }
    v44 = _mm_cvtsi32_si128(v42 / v43);
    v45 = 0;
    *(_QWORD *)&v46 = *(_OWORD *)&_mm_cvtepi32_pd(v44);
    if ( v41 >= 0 )
    {
      v45 = v41;
    }
    v47 = 0;
    if ( rc.right - rc.left >= 0 )
    {
      v47 = rc.right - rc.left;
    }
    v35 = CScaleTransformProxy::Update(*v38, (double)(v45 / v47), v46, 0.0);
    v8 = v35;
    if ( v35 < 0 )
    {
      v87 = 690;
      goto LABEL_66;
    }
    v48 = CPushTransformInstruction::Create(*v38, &v92);
    v8 = v48;
    if ( v48 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v48, 0x2B3u);
      v18 = v92;
LABEL_25:
      v20 = v90;
LABEL_26:
      if ( v18 )
      {
        CBaseObject::Release(v18);
      }
      if ( v20 )
      {
        CBaseObject::Release(v20);
      }
      goto LABEL_30;
    }
    v18 = v92;
    v51 = CRenderDataVisual::AddInstruction((CRenderDataVisual *)this, v92, v49, v50);
    v8 = v51;
    if ( v51 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v51, 0x2B4u);
      goto LABEL_25;
    }
    v54 = CRenderDataVisual::AddInstruction((CRenderDataVisual *)this, v96, v52, v53);
    v8 = v54;
    if ( v54 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v54, 0x2B5u);
      goto LABEL_25;
    }
    v55 = CPopInstruction::Create(&v90);
    v8 = v55;
    if ( v55 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v55, 0x2B6u);
      goto LABEL_25;
    }
    v20 = v90;
    v58 = CRenderDataVisual::AddInstruction((CRenderDataVisual *)this, v90, v56, v57);
    v8 = v58;
    if ( v58 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v58, 0x2B7u);
      goto LABEL_26;
    }
    v59 = this + 57;
    if ( !this[57] )
    {
      v60 = CCompositor::CreateProxy<CTranslateTransformProxy>(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
              this + 57);
      v8 = v60;
      if ( v60 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v60, 0x2BCu);
        goto LABEL_25;
      }
    }
    v61 = this[47];
    v62 = 0;
    if ( *((_DWORD *)v61 + 13) - *((_DWORD *)v61 + 11) >= 0 )
    {
      v62 = *((_DWORD *)v61 + 13) - *((_DWORD *)v61 + 11);
    }
    v63 = 0;
    v64 = *((_QWORD *)this[48] + 47);
    if ( v64 )
    {
      v63 = *(_DWORD *)(v64 + 132);
    }
    v65 = v62 / 2;
    v66 = 0;
    if ( *((_DWORD *)v61 + 12) - *((_DWORD *)v61 + 10) >= 0 )
    {
      v66 = *((_DWORD *)v61 + 12) - *((_DWORD *)v61 + 10);
    }
    v67 = 0;
    if ( v64 )
    {
      v67 = *(_DWORD *)(v64 + 128);
    }
    v68 = CTranslateTransformProxy::Update(*v59, (double)(v66 / 2 - v67 / 2), (double)(v65 - v63 / 2));
    v8 = v68;
    if ( v68 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v68, 0x2C0u);
      goto LABEL_25;
    }
    v69 = CPushTransformInstruction::Create(*v59, &v93);
    v8 = v69;
    if ( v69 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v69, 0x2C1u);
      v4 = v93;
LABEL_112:
      v19 = v91;
LABEL_21:
      if ( v4 )
      {
        CBaseObject::Release(v4);
      }
      if ( v19 )
      {
        CBaseObject::Release(v19);
      }
      goto LABEL_25;
    }
    v4 = v93;
    v72 = CRenderDataVisual::AddInstruction((CRenderDataVisual *)this, v93, v70, v71);
    v8 = v72;
    if ( v72 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v72, 0x2C2u);
      goto LABEL_112;
    }
LABEL_116:
    v73 = CDrawBitmapInstruction::Create(this[55], &v94);
    v8 = v73;
    if ( v73 >= 0 )
    {
      v3 = v94;
      v76 = CRenderDataVisual::AddInstruction((CRenderDataVisual *)this, v94, v74, v75);
      v8 = v76;
      if ( v76 >= 0 )
      {
        if ( v4 )
        {
          v77 = CPopInstruction::Create(&v91);
          v8 = v77;
          if ( v77 >= 0 )
          {
            v19 = v91;
            v80 = CRenderDataVisual::AddInstruction((CRenderDataVisual *)this, v91, v78, v79);
            v8 = v80;
            if ( v80 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v80, 0x2CBu);
            }
            goto LABEL_19;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v77, 0x2CAu);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v76, 0x2C6u);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v73, 0x2C5u);
      v3 = v94;
    }
LABEL_18:
    v19 = v91;
LABEL_19:
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
    goto LABEL_21;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, 0x2A8u);
LABEL_32:
  if ( v95 )
  {
    ((void (__fastcall *)(struct IWICBitmap *))v95->lpVtbl->Release)(v95);
  }
  if ( v22 )
  {
    CBaseObject::Release(v22);
  }
  if ( v96 )
  {
    CBaseObject::Release(v96);
  }
  if ( CompatibleDC && h )
  {
    SelectObject(CompatibleDC, h);
  }
  if ( v21 )
  {
    ReleaseGDIObject<HBITMAP__ *>((void **)&v89);
  }
  if ( v97 )
  {
    ReleaseGDIObject<HBRUSH__ *>((void **)&v97);
  }
  if ( CompatibleDC )
  {
    DeleteDC(CompatibleDC);
  }
  return (unsigned int)v8;
}
