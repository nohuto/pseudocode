/*
 * XREFs of ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCRectResourceProxy@@@CCompositor@@IEAAJPEAPEAVCRectResourceProxy@@@Z
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?Create@CRenderDataVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?Create@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?Create@CVisual@@SAJPEAPEAV1@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?GetBrush@CSecondaryWindowRepresentation@@QEAAJW4Enum@MilStretch@@PEAPEAVCRectResourceProxy@@1PEAPEAVCDoubleResourceProxy@@PEAPEAVCSizeResourceProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?GetCVIFromCache@CDesktopManager@@SAJHHPEAPEAVCCachedVisualImageProxy@@@Z
 *     ?GetScalingFactorForCVI@CDesktopManager@@QEBAMAEBUtagRECT@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RenderRecursive@CVisual@@UEAAJXZ
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetScale@CVisual@@QEAAXNN@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?SnapshotIfStatic@CSecondaryWindowRepresentation@@QEAAXPEAVCCachedVisualImageProxy@@PEAVCImageLegacyMilBrushProxy@@PEBUMilPointAndSizeL@@@Z
 *     ?Update@CRectResourceProxy@@QEAAJAEBUMilRectF@@@Z
 *     ?Update@CSizeResourceProxy@@QEAAJAEBUMilSizeD@@@Z
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWindowSnapshot::ProcessFreezeSnapshotAndRelease(CWindowSnapshot *this, struct CWindowData *a2)
{
  __int64 v2; // rax
  struct CWindowData *v5; // r14
  CBaseObject *v6; // rsi
  int SyncedWindowData; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  __m128i *v11; // rdx
  int v12; // r14d
  int v13; // r15d
  CWindowData *v14; // rbx
  __m128i v15; // xmm1
  int v16; // eax
  unsigned __int64 v17; // xmm0_8
  int v18; // edx
  int v19; // r8d
  LONG v20; // r15d
  LONG v21; // eax
  int v22; // r14d
  int v23; // r15d
  __int64 v24; // rax
  __int64 v25; // rdx
  float ScalingFactorForCVI; // xmm0_4
  bool v27; // zf
  CSizeResourceProxy *v28; // rcx
  __int64 v29; // r9
  int v30; // r8d
  char *v31; // r15
  CVisual **v32; // r14
  __int64 v33; // r8
  __int64 v34; // r9
  CBaseObject *v35; // r14
  int v36; // eax
  CVisual *v37; // rcx
  int v38; // eax
  CVisual *v39; // rcx
  CBaseObject *v40; // rcx
  CBaseObject *v41; // r14
  __int64 v43; // rdx
  struct IDwmWindow *v44; // rax
  unsigned int v45; // eax
  float v46; // xmm1_4
  __m128i v47; // xmm0
  int v48; // eax
  float v49; // xmm0_4
  float v50; // xmm0_4
  struct CRectangleGeometryProxy **v51; // [rsp+20h] [rbp-69h]
  struct CRectangleGeometryProxy **v52; // [rsp+20h] [rbp-69h]
  int v53; // [rsp+20h] [rbp-69h]
  unsigned int v54; // [rsp+20h] [rbp-69h]
  int v55; // [rsp+40h] [rbp-49h]
  int v56; // [rsp+40h] [rbp-49h]
  int v57; // [rsp+44h] [rbp-45h]
  int v58; // [rsp+44h] [rbp-45h]
  CBaseObject *v59; // [rsp+48h] [rbp-41h] BYREF
  int v60[2]; // [rsp+50h] [rbp-39h] BYREF
  int v61; // [rsp+58h] [rbp-31h]
  int v62; // [rsp+5Ch] [rbp-2Dh]
  CBaseObject *v63; // [rsp+60h] [rbp-29h] BYREF
  CBaseObject *v64; // [rsp+68h] [rbp-21h] BYREF
  struct CWindowData *v65; // [rsp+70h] [rbp-19h] BYREF
  struct tagRECT v66; // [rsp+78h] [rbp-11h] BYREF
  double v67[2]; // [rsp+88h] [rbp-1h] BYREF
  _DWORD v68[4]; // [rsp+98h] [rbp+Fh] BYREF

  v2 = *((_QWORD *)this + 4);
  v59 = 0LL;
  v64 = 0LL;
  v5 = a2;
  v63 = 0LL;
  *(_DWORD *)(v2 + 64) = 0;
  v6 = 0LL;
  *(_DWORD *)(*((_QWORD *)this + 4) + 68LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 4) + 76LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 4) + 72LL) = 0;
  SyncedWindowData = CTopLevelWindow::Create(*((struct CWindowData **)this + 4), &v59);
  v8 = SyncedWindowData;
  if ( SyncedWindowData < 0 )
  {
    v54 = 176;
    goto LABEL_52;
  }
  v9 = *((_QWORD *)v5 + 3);
  if ( v9 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 80LL))(v9) )
    {
      v44 = (struct IDwmWindow *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 360LL))(*((_QWORD *)a2 + 3));
      if ( v44 )
      {
        v65 = 0LL;
        SyncedWindowData = CWindowList::GetSyncedWindowData(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                             v44,
                             0,
                             &v65);
        v8 = SyncedWindowData;
        if ( SyncedWindowData < 0 )
        {
          v54 = 184;
          goto LABEL_52;
        }
        v5 = v65;
      }
    }
  }
  *((_QWORD *)a2 + 60) = 0LL;
  LODWORD(v51) = 100;
  v10 = CSecondaryWindowRepresentation::Create(
          1543,
          ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
          (__int64)v5,
          0,
          v51,
          &v63);
  v8 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0xC7u);
LABEL_38:
    v6 = v63;
    goto LABEL_39;
  }
  v6 = v63;
  SyncedWindowData = CSecondaryWindowRepresentation::Validate(v63);
  v8 = SyncedWindowData;
  if ( SyncedWindowData < 0 )
  {
    v54 = 201;
    goto LABEL_52;
  }
  SyncedWindowData = CCompositor::CreateProxy<CRectResourceProxy>(
                       *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                       (CBaseObject **)this + 7);
  v8 = SyncedWindowData;
  if ( SyncedWindowData < 0 )
  {
    v54 = 204;
    goto LABEL_52;
  }
  v11 = 0LL;
  v12 = *((_DWORD *)v6 + 20) - *((_DWORD *)v6 + 23);
  v13 = *((_DWORD *)v6 + 21) - *((_DWORD *)v6 + 25);
  v14 = (CWindowData *)*((_QWORD *)v6 + 8);
  v57 = *((_DWORD *)v6 + 22);
  v55 = *((_DWORD *)v6 + 24);
  switch ( *((_DWORD *)v6 + 18) )
  {
    case 1:
      goto LABEL_8;
    case 2:
      v43 = *((_QWORD *)v14 + 60);
      if ( v43 )
      {
        v11 = *(__m128i **)(v43 + 32);
        break;
      }
LABEL_8:
      v11 = (__m128i *)v14;
      break;
    case 3:
      if ( CWindowData::IsImmersiveWindow(v14) )
      {
        goto LABEL_8;
      }
      v11 = *(__m128i **)(*((_QWORD *)v14 + 61) + 80LL);
      break;
  }
  v15 = v11[6];
  v16 = _mm_cvtsi128_si32(v15);
  v17 = _mm_srli_si128(v15, 8).m128i_u64[0];
  *(_QWORD *)v60 = 0LL;
  v18 = v16 + v57;
  v19 = v17 + v55;
  v66.right = v12 - v16;
  v66.top = v17 + v55;
  v20 = v13 - HIDWORD(v17);
  v58 = v12 - v16 - (v16 + v57);
  v21 = v20;
  v66.bottom = v20;
  v22 = v66.right - v18;
  v66.left = v18;
  if ( v66.right - v18 < 0 )
  {
    v22 = 0;
  }
  v23 = v20 - v19;
  v56 = v21 - v19;
  v24 = 0LL;
  if ( v23 < 0 )
  {
    v23 = 0;
  }
  do
  {
    *(float *)&v68[v24] = (float)*(int *)((char *)&v66.left + v24 * 4);
    ++v24;
  }
  while ( v24 < 4 );
  SyncedWindowData = CRectResourceProxy::Update(*((CRectResourceProxy **)this + 7), (const struct MilRectF *)v68);
  v8 = SyncedWindowData;
  if ( SyncedWindowData < 0 )
  {
    v54 = 221;
    goto LABEL_52;
  }
  SyncedWindowData = ResourceHelper::CreateRectangleGeometry(
                       0,
                       0,
                       v22,
                       (unsigned int)v23,
                       (struct CRectangleGeometryProxy **)this + 11);
  v8 = SyncedWindowData;
  if ( SyncedWindowData < 0 )
  {
    v54 = 223;
    goto LABEL_52;
  }
  ScalingFactorForCVI = CDesktopManager::GetScalingFactorForCVI(CDesktopManager::s_pDesktopManagerInstance, &v66);
  v27 = *((_QWORD *)this + 6) == 0LL;
  *((float *)this + 18) = ScalingFactorForCVI;
  v61 = (int)(float)((float)v22 * ScalingFactorForCVI);
  v62 = (int)(float)((float)v23 * ScalingFactorForCVI);
  if ( v27 )
  {
    CDesktopManager::GetCVIFromCache(
      (int)(float)((float)v22 * ScalingFactorForCVI),
      (int)(float)((float)v23 * ScalingFactorForCVI),
      (struct CCachedVisualImageProxy **)this + 6);
  }
  SyncedWindowData = CSecondaryWindowRepresentation::GetBrush(
                       (__int64)v6,
                       v25,
                       (CBaseObject **)this + 7,
                       0LL,
                       (__int64)v52,
                       (CBaseObject **)this + 8,
                       (CBaseObject **)this + 6,
                       (CBaseObject **)this + 5);
  v8 = SyncedWindowData;
  if ( SyncedWindowData < 0 )
  {
    v54 = 242;
  }
  else
  {
    if ( *((_BYTE *)v6 + 161) )
    {
      v45 = 0;
      v46 = *((float *)v6 + 92);
      *((float *)this + 18) = v46;
      if ( v58 >= 0 )
      {
        v45 = v58;
      }
      v47 = _mm_cvtsi32_si128(v45);
      v48 = 0;
      LODWORD(v49) = _mm_cvtepi32_ps(v47).m128_u32[0];
      if ( v56 >= 0 )
      {
        v48 = v56;
      }
      v30 = (int)(float)(v49 * v46);
      v61 = v30;
      v50 = (float)v48 * v46;
      v29 = (unsigned int)(int)v50;
      v62 = (int)v50;
    }
    else
    {
      v28 = (CSizeResourceProxy *)*((_QWORD *)this + 8);
      v67[0] = (double)v61;
      v67[1] = (double)v62;
      SyncedWindowData = CSizeResourceProxy::Update(v28, (const struct MilSizeD *)v67);
      v8 = SyncedWindowData;
      if ( SyncedWindowData < 0 )
      {
        v54 = 249;
        goto LABEL_52;
      }
      CSecondaryWindowRepresentation::SnapshotIfStatic(
        v6,
        *((struct CCachedVisualImageProxy **)this + 6),
        *((struct CImageLegacyMilBrushProxy **)this + 5),
        (const struct MilPointAndSizeL *)v60);
      v29 = (unsigned int)v62;
      v30 = v61;
    }
    SyncedWindowData = ResourceHelper::CreateRectangleGeometry(
                         v60[0],
                         v60[1],
                         v30,
                         v29,
                         (struct CRectangleGeometryProxy **)this + 11);
    v8 = SyncedWindowData;
    if ( SyncedWindowData < 0 )
    {
      v54 = 260;
      goto LABEL_52;
    }
    v31 = (char *)this + 96;
    SyncedWindowData = CVisual::Create((struct CVisual **)this + 12);
    v8 = SyncedWindowData;
    if ( SyncedWindowData < 0 )
    {
      v54 = 262;
      goto LABEL_52;
    }
    SyncedWindowData = CDrawGeometryInstruction::Create(
                         *((struct CBaseLegacyMilBrushProxy **)this + 5),
                         *((struct CBaseGeometryProxy **)this + 11),
                         &v64);
    v8 = SyncedWindowData;
    if ( SyncedWindowData < 0 )
    {
      v54 = 267;
      goto LABEL_52;
    }
    v32 = (CVisual **)((char *)this + 80);
    SyncedWindowData = CRenderDataVisual::Create((struct CRenderDataVisual **)this + 10);
    v8 = SyncedWindowData;
    if ( SyncedWindowData < 0 )
    {
      v54 = 269;
      goto LABEL_52;
    }
    CVisual::SetScale(*v32, (float)(1.0 / *((float *)this + 18)), (float)(1.0 / *((float *)this + 18)));
    CVisual::SetInterpolationMode((unsigned int *)*v32, 1u);
    SyncedWindowData = CRenderDataVisual::AddInstruction(*v32, v64, v33, v34);
    v8 = SyncedWindowData;
    if ( SyncedWindowData < 0 )
    {
      v54 = 273;
      goto LABEL_52;
    }
    SyncedWindowData = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)*v32 + 64LL))(*v32);
    v8 = SyncedWindowData;
    if ( SyncedWindowData < 0 )
    {
      v54 = 274;
      goto LABEL_52;
    }
    *(_QWORD *)(*((_QWORD *)this + 4) + 144LL) = *(_QWORD *)(*(_QWORD *)v31 + 16LL);
    SyncedWindowData = VisualCollection::InsertRelative(
                         (VisualCollection *)(*(_QWORD *)v31 + 32LL),
                         (unsigned __int64)*v32,
                         0LL,
                         0,
                         v53);
    v8 = SyncedWindowData;
    if ( SyncedWindowData < 0 )
    {
      v54 = 278;
      goto LABEL_52;
    }
    v35 = v59;
    v36 = *((_DWORD *)v59 + 22);
    if ( (v36 & 0x400000) == 0 )
    {
      v37 = v59;
      *((_DWORD *)v59 + 22) = v36 | 0x400000;
      CVisual::PropagateDirtyChildren(v37);
    }
    v38 = *((_DWORD *)v35 + 22);
    if ( (v38 & 0x2000) == 0 )
    {
      v39 = v59;
      *((_DWORD *)v35 + 22) = v38 | 0x2000;
      CVisual::PropagateDirtyChildren(v39);
    }
    SyncedWindowData = CTopLevelWindow::ShowWindow(v59, 1);
    v8 = SyncedWindowData;
    if ( SyncedWindowData < 0 )
    {
      v54 = 283;
      goto LABEL_52;
    }
    SyncedWindowData = CVisual::RenderRecursive(v59);
    v8 = SyncedWindowData;
    if ( SyncedWindowData >= 0 )
    {
      v40 = (CBaseObject *)*((_QWORD *)this + 3);
      if ( v40 )
      {
        CBaseObject::Release(v40);
      }
      v41 = v59;
      *((_QWORD *)this + 3) = v59;
      _InterlockedIncrement((volatile signed __int32 *)v41 + 2);
      *((_QWORD *)a2 + 60) = this;
      *(_BYTE *)(*((_QWORD *)this + 4) + 676LL) &= ~8u;
      goto LABEL_38;
    }
    v54 = 284;
  }
LABEL_52:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SyncedWindowData, v54);
LABEL_39:
  if ( v59 )
  {
    CBaseObject::Release(v59);
  }
  if ( v64 )
  {
    CBaseObject::Release(v64);
  }
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v8;
}
