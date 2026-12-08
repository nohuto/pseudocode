/*
 * XREFs of ?GetBrush@CSecondaryWindowRepresentation@@QEAAJW4Enum@MilStretch@@PEAPEAVCRectResourceProxy@@1PEAPEAVCDoubleResourceProxy@@PEAPEAVCSizeResourceProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCImageLegacyMilBrushProxy@@@Z
 * Callers:
 *     ?EnsureVisualBrush@CIconicAnimatedVisual@@AEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??$CreateProxy@VCCachedVisualImageProxy@@@CCompositor@@IEAAJPEAPEAVCCachedVisualImageProxy@@@Z
 *     ??$CreateProxy@VCRectResourceProxy@@@CCompositor@@IEAAJPEAPEAVCRectResourceProxy@@@Z
 *     ??$CreateProxy@VCSizeResourceProxy@@@CCompositor@@IEAAJPEAPEAVCSizeResourceProxy@@@Z
 *     ?CreateBrushForCVI@CSecondaryWindowRepresentation@@QEAAJW4Enum@MilStretch@@PEAVCCachedVisualImageProxy@@PEAVCRectResourceProxy@@PEAVCDoubleResourceProxy@@PEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?GetBrush@CTransitionWindowSnapshot@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEAM@Z
 *     ?GetRootVisualNoAddRef@CTopLevelWindow@@QEAAPEAVCVisual@@W4TLWRootVisualType@@@Z
 *     ?GetTLWRootVisualType@CSecondaryWindowRepresentation@@AEAA?AW4TLWRootVisualType@@XZ
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Update@CCachedVisualImageProxy@@QEAAJAEBUMilRectF@@AEBUMilSizeD@@PEBVCRectResourceProxy@@PEBVCSizeResourceProxy@@PEAVCVisualProxy@@W4Enum@MilBrushMappingMode@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSecondaryWindowRepresentation::GetBrush(
        __int64 a1,
        __int64 a2,
        CBaseObject **a3,
        CBaseObject **a4,
        __int64 a5,
        CBaseObject **a6,
        CBaseObject **a7,
        CBaseObject **a8)
{
  CBaseObject **v8; // rsi
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  volatile signed __int32 *v16; // rax
  int v17; // eax
  CTransitionWindowSnapshot *v18; // rcx
  CBaseObject *v19; // rax
  int v20; // eax
  __int64 v21; // rsi
  CWindowData *v22; // rcx
  CWindowData *v23; // rbx
  __int64 v24; // r8
  int *v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rdx
  _QWORD *v29; // rbx
  int TLWRootVisualType; // eax
  __int64 RootVisualNoAddRef; // rax
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // eax
  CBaseObject *v37; // rcx
  CBaseObject *v38; // rcx
  CBaseObject *v39; // rcx
  CBaseObject *v40; // rcx
  CBaseObject *v41; // rcx
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rcx
  int Brush; // eax
  CBaseObject *v47; // [rsp+40h] [rbp-59h] BYREF
  CBaseObject *v48; // [rsp+48h] [rbp-51h] BYREF
  int v49; // [rsp+50h] [rbp-49h]
  CBaseObject *v50; // [rsp+58h] [rbp-41h] BYREF
  CBaseObject *v51; // [rsp+60h] [rbp-39h] BYREF
  CBaseObject *v52; // [rsp+68h] [rbp-31h] BYREF
  CBaseObject **v53; // [rsp+70h] [rbp-29h]
  __int128 v54; // [rsp+78h] [rbp-21h] BYREF
  __int128 v55; // [rsp+88h] [rbp-11h] BYREF

  v8 = a8;
  v53 = a8;
  v52 = 0LL;
  v48 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v47 = 0LL;
  if ( a3 )
  {
    v12 = (volatile signed __int32 *)*a3;
    v48 = (CBaseObject *)v12;
    if ( v12 )
    {
      _InterlockedIncrement(v12 + 2);
    }
    else
    {
      v43 = CCompositor::CreateProxy<CRectResourceProxy>(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
              &v48);
      v15 = v43;
      if ( v43 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v43, 0x3A1u);
        goto LABEL_59;
      }
    }
  }
  if ( a4 )
  {
    v13 = (volatile signed __int32 *)*a4;
    v50 = (CBaseObject *)v13;
    if ( v13 )
    {
      _InterlockedIncrement(v13 + 2);
    }
    else
    {
      v14 = CCompositor::CreateProxy<CRectResourceProxy>(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
              &v50);
      v15 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x3ABu);
        goto LABEL_59;
      }
    }
  }
  if ( a6 )
  {
    v16 = (volatile signed __int32 *)*a6;
    v51 = (CBaseObject *)v16;
    if ( v16 )
    {
      _InterlockedIncrement(v16 + 2);
    }
    else
    {
      v17 = CCompositor::CreateProxy<CSizeResourceProxy>(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
              &v51);
      v15 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x3BFu);
        goto LABEL_59;
      }
    }
  }
  v18 = *(CTransitionWindowSnapshot **)(a1 + 408);
  if ( v18 )
  {
    Brush = CTransitionWindowSnapshot::GetBrush(v18, &v52, &v47, (float *)(a1 + 368));
    v15 = Brush;
    if ( Brush >= 0 )
    {
      goto LABEL_32;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Brush, 0x3C6u);
    goto LABEL_57;
  }
  if ( a7 && (v19 = *a7) != 0LL )
  {
    v47 = *a7;
    _InterlockedIncrement((volatile signed __int32 *)v19 + 2);
  }
  else
  {
    v20 = CCompositor::CreateProxy<CCachedVisualImageProxy>(
            *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
            &v47);
    v15 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x3D0u);
      goto LABEL_59;
    }
  }
  v54 = 0LL;
  if ( v48 )
  {
    v49 = 0;
    v54 = 0LL;
  }
  else
  {
    v54 = _xmm;
    v49 = 1;
  }
  v21 = 0LL;
  if ( (*(_DWORD *)(a1 + 40) & 0x100) == 0 )
  {
    v21 = *(_QWORD *)(a1 + 48);
  }
  v22 = 0LL;
  v23 = *(CWindowData **)(a1 + 64);
  if ( *(_DWORD *)(a1 + 72) != 1 )
  {
    if ( *(_DWORD *)(a1 + 72) == 2 )
    {
      v44 = *((_QWORD *)v23 + 60);
      if ( v44 )
      {
        v22 = *(CWindowData **)(v44 + 32);
        goto LABEL_20;
      }
    }
    else
    {
      if ( *(_DWORD *)(a1 + 72) != 3 )
      {
        goto LABEL_20;
      }
      if ( !CWindowData::IsImmersiveWindow(*(CWindowData **)(a1 + 64)) )
      {
        v22 = *(CWindowData **)(*((_QWORD *)v23 + 61) + 80LL);
        goto LABEL_20;
      }
    }
  }
  v22 = v23;
LABEL_20:
  if ( CWindowData::IsImmersiveWindow(v22) && *(_DWORD *)(a1 + 72) == 3 )
  {
    RootVisualNoAddRef = *(_QWORD *)(a1 + 376);
    if ( !RootVisualNoAddRef )
    {
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  if ( !v21 )
  {
    v26 = 0LL;
    v27 = *(_QWORD *)(a1 + 64);
    v28 = (unsigned int)(*(_DWORD *)(a1 + 72) - 1);
    if ( *(_DWORD *)(a1 + 72) == 1 )
    {
LABEL_23:
      v26 = v27;
      goto LABEL_24;
    }
    v28 = (unsigned int)(*(_DWORD *)(a1 + 72) - 2);
    if ( *(_DWORD *)(a1 + 72) == 2 )
    {
      v45 = *(_QWORD *)(v27 + 480);
      if ( !v45 )
      {
        goto LABEL_23;
      }
      v26 = *(_QWORD *)(v45 + 32);
    }
    else if ( *(_DWORD *)(a1 + 72) == 3 )
    {
      if ( CWindowData::IsImmersiveWindow(*(CWindowData **)(a1 + 64)) )
      {
        goto LABEL_23;
      }
      v26 = *(_QWORD *)(*(_QWORD *)(v27 + 488) + 80LL);
    }
LABEL_24:
    v29 = *(_QWORD **)(v26 + 440);
    if ( v29 )
    {
      TLWRootVisualType = CSecondaryWindowRepresentation::GetTLWRootVisualType(a1, v28, v24, v25);
      RootVisualNoAddRef = CTopLevelWindow::GetRootVisualNoAddRef(v29, TLWRootVisualType);
LABEL_26:
      v21 = RootVisualNoAddRef;
    }
  }
LABEL_27:
  v55 = 0LL;
  if ( v21 )
  {
    v32 = *(_QWORD *)(v21 + 16);
  }
  else
  {
    v32 = 0LL;
  }
  v33 = CCachedVisualImageProxy::Update(
          (__int64)v47,
          (__int64)&v54,
          (__int64)&v55,
          (__int64)v48,
          (__int64)v51,
          v32,
          v49);
  v15 = v33;
  if ( v33 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v33, 0x404u);
    goto LABEL_59;
  }
  v36 = CSecondaryWindowRepresentation::CreateBrushForCVI(v35, v34, (__int64)v47, (__int64)v50, 0LL, &v52);
  v15 = v36;
  if ( v36 >= 0 )
  {
    v8 = v53;
LABEL_32:
    if ( v8 )
    {
      if ( *v8 )
      {
        CBaseObject::Release(*v8);
      }
      v37 = v52;
      *v8 = v52;
      if ( v37 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v37 + 2);
      }
    }
    if ( a3 )
    {
      if ( *a3 )
      {
        CBaseObject::Release(*a3);
      }
      v38 = v48;
      *a3 = v48;
      if ( v38 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v38 + 2);
      }
    }
    if ( a4 )
    {
      if ( *a4 )
      {
        CBaseObject::Release(*a4);
      }
      v39 = v50;
      *a4 = v50;
      if ( v39 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v39 + 2);
      }
    }
    if ( a6 )
    {
      if ( *a6 )
      {
        CBaseObject::Release(*a6);
      }
      v40 = v51;
      *a6 = v51;
      if ( v40 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v40 + 2);
      }
    }
    if ( a7 )
    {
      if ( *a7 )
      {
        CBaseObject::Release(*a7);
      }
      v41 = v47;
      *a7 = v47;
      if ( v41 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v41 + 2);
      }
    }
    goto LABEL_57;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v36, 0x406u);
LABEL_57:
  if ( v52 )
  {
    CBaseObject::Release(v52);
  }
LABEL_59:
  if ( v48 )
  {
    CBaseObject::Release(v48);
  }
  if ( v50 )
  {
    CBaseObject::Release(v50);
  }
  if ( v51 )
  {
    CBaseObject::Release(v51);
  }
  if ( v47 )
  {
    CBaseObject::Release(v47);
  }
  return v15;
}
