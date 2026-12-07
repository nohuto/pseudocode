/*
 * XREFs of ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCSolidColorLegacyMilBrushProxy@@@CCompositor@@IEAAJPEAPEAVCSolidColorLegacyMilBrushProxy@@@Z
 *     ??$GetFirstNonNull@VCLegacyNonClientBackground@@VCSpriteVisual@@VCAccent@@VCSystemBackdropVisual@@@CTopLevelWindow@@AEAAPEAVCVisual@@PEAVCLegacyNonClientBackground@@PEAVCSpriteVisual@@PEAVCAccent@@PEAVCSystemBackdropVisual@@@Z
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CCanvasVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?CreateCombinedGeometry@ResourceHelper@@SAJPEBVCBaseGeometryProxy@@0W4Enum@MilCombineMode@@PEAPEAVCCombinedGeometryProxy@@@Z
 *     ?CreateGeometryFromHRGN@ResourceHelper@@SAJPEAUHRGN__@@PEAPEAVCRgnGeometryProxy@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJPEBUtagRECT@@PEAPEAVCRectangleGeometryProxy@@@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?Update@CSolidColorLegacyMilBrushProxy@@QEAAJNAEBU_D3DCOLORVALUE@@@Z
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowScale@CTopLevelWindow@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTopLevelWindow::UpdateClientBlur(CTopLevelWindow *this)
{
  __int64 v1; // r8
  unsigned int v3; // ebx
  CBaseObject *v4; // r15
  CBaseObject *v5; // r14
  CRenderDataVisual *v6; // rcx
  volatile signed __int32 **v8; // r13
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  int v12; // eax
  int RectangleGeometry; // eax
  unsigned __int64 *v14; // r12
  int v15; // eax
  __int64 v16; // rcx
  struct CVisual *FirstNon; // rax
  int inserted; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  volatile signed __int32 *v21; // rsi
  HRGN v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  int v25; // eax
  __int64 v26; // r8
  int CombinedGeometry; // eax
  struct CBaseGeometryProxy *v28; // r13
  struct CBaseLegacyMilBrushProxy **v29; // rsi
  int v30; // eax
  int updated; // eax
  float *v32; // rax
  CSolidColorLegacyMilBrushProxy *v33; // rcx
  int v34; // eax
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // eax
  CBaseObject *v38; // rcx
  int v39; // eax
  int v40; // [rsp+20h] [rbp-50h]
  CBaseObject *v41; // [rsp+30h] [rbp-40h] BYREF
  struct CRenderDataInstruction *v42; // [rsp+38h] [rbp-38h] BYREF
  CBaseObject *v43; // [rsp+40h] [rbp-30h]
  HRGN hrgn; // [rsp+48h] [rbp-28h] BYREF
  _D3DCOLORVALUE v45; // [rsp+50h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 94);
  v41 = 0LL;
  v3 = 0;
  v43 = 0LL;
  v4 = 0LL;
  v42 = 0LL;
  v5 = 0LL;
  if ( (*(_BYTE *)(v1 + 673) & 4) == 0 )
  {
    v6 = (CRenderDataVisual *)*((_QWORD *)this + 42);
    if ( v6 )
    {
      v39 = CRenderDataVisual::ClearInstructions(v6);
      v3 = v39;
      if ( v39 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v39, 0xF3Au);
      }
    }
    return v3;
  }
  if ( *(_QWORD *)(v1 + 424) )
  {
    v8 = (volatile signed __int32 **)((char *)this + 600);
    v38 = (CBaseObject *)*((_QWORD *)this + 75);
    if ( v38 )
    {
      CBaseObject::Release(v38);
      *v8 = 0LL;
    }
  }
  else
  {
    v8 = (volatile signed __int32 **)((char *)this + 600);
    v9 = *(_DWORD *)(v1 + 224) - *(_DWORD *)(v1 + 216);
    v10 = *(_DWORD *)(v1 + 228) - *(_DWORD *)(v1 + 220);
    v45.r = *(D3DVALUE *)(v1 + 280);
    v11 = 0;
    if ( v9 >= 0 )
    {
      v11 = v9;
    }
    LODWORD(v45.b) = v11 - *(_DWORD *)(v1 + 284) - *(_DWORD *)(v1 + 268) - *(_DWORD *)(v1 + 264);
    v45.g = *(D3DVALUE *)(v1 + 288);
    v12 = 0;
    if ( v10 >= 0 )
    {
      v12 = v10;
    }
    LODWORD(v45.a) = v12 - *(_DWORD *)(v1 + 292) - *(_DWORD *)(v1 + 276) - *(_DWORD *)(v1 + 272);
    RectangleGeometry = ResourceHelper::CreateRectangleGeometry(
                          (const struct tagRECT *)&v45,
                          (struct CRectangleGeometryProxy **)this + 75);
    v3 = RectangleGeometry;
    if ( RectangleGeometry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RectangleGeometry, 0xEE8u);
      return v3;
    }
  }
  v14 = (unsigned __int64 *)((char *)this + 336);
  if ( !*((_QWORD *)this + 42) )
  {
    v15 = CCanvasVisual::Create((struct CCanvasVisual **)this + 42);
    v3 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0xEF3u);
      return v3;
    }
    FirstNon = (struct CVisual *)CTopLevelWindow::GetFirstNonNull<CLegacyNonClientBackground,CSpriteVisual,CAccent,CSystemBackdropVisual>(
                                   v16,
                                   *((_QWORD *)this + 39),
                                   *((_QWORD *)this + 41),
                                   *((_QWORD *)this + 37),
                                   *((_QWORD *)this + 40));
    inserted = VisualCollection::InsertRelative(
                 (VisualCollection *)(*((_QWORD *)this + 36) + 32LL),
                 *v14,
                 FirstNon,
                 1u,
                 v40);
    v3 = inserted;
    if ( inserted < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0xEF6u);
      return v3;
    }
    v19 = *((_QWORD *)this + 74);
    if ( v19 )
    {
      CVisual::SetInsetFromParent((CVisual *)*v14, (const struct _MARGINS *)(v19 + 136));
    }
    CTopLevelWindow::UpdateWindowScale(this, v19);
  }
  if ( !*(_DWORD *)(*v14 + 280) )
  {
    v20 = *((_QWORD *)this + 94);
    v21 = *(volatile signed __int32 **)(v20 + 424);
    if ( !v21 )
    {
      v21 = *v8;
    }
    v22 = 0LL;
    hrgn = 0LL;
    v23 = *(_QWORD *)(v20 + 24);
    if ( v23 )
    {
      v24 = (*(__int64 (__fastcall **)(__int64, HRGN *))(*(_QWORD *)v23 + 320LL))(v23, &hrgn);
      v3 = v24;
      if ( v24 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0xF07u);
        return v3;
      }
      v22 = hrgn;
    }
    else
    {
      v3 = 0;
    }
    if ( v22 )
    {
      *(_QWORD *)&v45.r = 0LL;
      v25 = ResourceHelper::CreateGeometryFromHRGN(v22, &v41);
      v3 = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0xF0Eu);
        v4 = v41;
        goto LABEL_33;
      }
      v4 = v41;
      CombinedGeometry = ResourceHelper::CreateCombinedGeometry((__int64)v41, (__int64)v21, v26, (CBaseObject **)&v45);
      v3 = CombinedGeometry;
      if ( CombinedGeometry < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, CombinedGeometry, 0xF17u);
        goto LABEL_33;
      }
      v28 = *(struct CBaseGeometryProxy **)&v45.r;
      v43 = *(CBaseObject **)&v45.r;
    }
    else
    {
      v43 = (CBaseObject *)v21;
      v28 = (struct CBaseGeometryProxy *)v21;
      if ( v21 )
      {
        _InterlockedIncrement(v21 + 2);
        v4 = v41;
        v5 = v42;
      }
    }
    v29 = (struct CBaseLegacyMilBrushProxy **)((char *)this + 784);
    if ( *((_QWORD *)this + 98) )
    {
      goto LABEL_30;
    }
    v30 = CCompositor::CreateProxy<CSolidColorLegacyMilBrushProxy>(
            *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
            (CBaseObject **)this + 98);
    v3 = v30;
    if ( v30 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v30, 0xF23u);
    }
    else
    {
      updated = CTopLevelWindow::UpdateColorizationColor(this);
      v3 = updated;
      if ( updated >= 0 )
      {
        v32 = (float *)*((_QWORD *)this + 76);
        v33 = *v29;
        v45.r = v32[4] * v32[8];
        v45.g = v32[5] * v32[8];
        v45.b = v32[6] * v32[8];
        v45.a = v32[7];
        CSolidColorLegacyMilBrushProxy::Update(v33, 1.0, &v45);
LABEL_30:
        if ( !*(_DWORD *)(*v14 + 280) )
        {
          v34 = CDrawGeometryInstruction::Create(*v29, v28, &v42);
          v3 = v34;
          if ( v34 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v34, 0xF30u);
            v5 = v42;
          }
          else
          {
            v5 = v42;
            v37 = CRenderDataVisual::AddInstruction((CRenderDataVisual *)*v14, v42, v35, v36);
            v3 = v37;
            if ( v37 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, 0xF32u);
            }
          }
        }
        goto LABEL_33;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xF25u);
    }
LABEL_33:
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
    if ( v43 )
    {
      CBaseObject::Release(v43);
    }
    if ( v5 )
    {
      CBaseObject::Release(v5);
    }
  }
  return v3;
}
