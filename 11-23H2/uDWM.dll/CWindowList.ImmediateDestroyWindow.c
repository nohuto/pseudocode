/*
 * XREFs of ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?DestroyWindow@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ??_GCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_StopTrackingWindowByIndex@CWindowPropertyTracker@@AEAAXH@Z
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?OnHostWindowDying@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnWindowDataDestroyed@CDisplayAnimatedVisual@@QEAAXPEAVCWindowData@@@Z
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?ReleaseHolographicSlate@CTopLevelWindow@@AEAAXXZ
 *     ?Remove@?$DynArray@PEAVCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@$0A@@@QEAAHAEBQEAVCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@@Z
 *     ?Remove@?$DynArray@PEAVCWindowData@@$0A@@@QEAAHAEBQEAVCWindowData@@@Z
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?RemoveAt@?$DynArray@UTlwPair@CTransitionVisualController@@$0A@@@QEAAJI@Z
 *     ?RemoveSecondaryWindowRepresentation@CWindowData@@QEAAXPEAVCSecondaryWindowRepresentation@@@Z
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     ?SetIconicBitmap@CWindowData@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetIconicData@CIconicAnimatedVisual@@QEAAJPEAVCWindowData@@PEBUtagRECT@@PEAU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@@Z
 *     ?SetOwner@CWindowList@@AEAAJPEAVCWindowData@@0@Z
 *     ?SetWindowData@CTopLevelWindow3D@@QEAAXPEAVCWindowData@@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?UnregisterThumbnail@CWindowList@@AEAAJPEAVCThumbnailData@@@Z
 *     ?UpdateOwnerLists@CWindowData@@QEAAX_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qp_EtwEventWriteTransfer
 *     memmove_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWindowList::ImmediateDestroyWindow(CWindowList *this, struct CWindowData *a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ecx
  unsigned int v6; // r9d
  __int64 v7; // rdx
  struct CWindowData *v8; // r8
  int v9; // eax
  int v10; // eax
  struct CSecondaryWindowRepresentation **v11; // rax
  struct CSecondaryWindowRepresentation *v12; // rdi
  CWindowData *v13; // rcx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  CBaseObject *v17; // rcx
  __int64 v18; // r8
  unsigned int i; // edi
  CWindowData *v20; // rcx
  CBaseObject *v21; // rcx
  int j; // eax
  __int64 v23; // r8
  int *v24; // r9
  __int64 v25; // rsi
  __int64 v26; // rdi
  signed int v27; // edx
  unsigned int v28; // r8d
  __int64 v29; // rcx
  __int64 v30; // rbp
  signed int v31; // esi
  __int64 *v32; // r15
  __int64 v33; // r14
  __int64 v34; // rdi
  CBaseObject *v35; // rcx
  struct CVisual *v36; // rdx
  __int64 v37; // rax
  CBaseObject *v38; // rcx
  CDesktopManager *v39; // rsi
  unsigned int k; // edi
  __int64 v41; // rcx
  CBaseObject *v42; // rcx
  struct CVisual *v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdi
  CBaseObject *v46; // rcx
  struct CVisual *v47; // rdx
  __int64 v48; // rcx
  CBaseObject *v49; // rcx
  __int64 v50; // rax
  CVisual *v51; // rcx
  CBaseObject *v52; // rcx
  int v53; // eax
  __int64 v54; // rdi
  struct CVisual *v55; // rdx
  __int64 v56; // rcx
  CBaseObject *v57; // rcx
  CBaseObject *v58; // rcx
  __int64 v59; // rsi
  struct CWindowData *v60; // rdi
  unsigned int v61; // ecx
  unsigned int v62; // edx
  __int64 *v63; // r14
  struct CWindowData *v64; // rdi
  unsigned int v65; // ecx
  unsigned int v66; // edx
  struct CWindowData **v67; // rax
  unsigned int m; // edi
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rdi
  __int64 v73; // rcx
  __int64 v74; // r8
  unsigned int v75; // edx
  __int64 v76; // rcx
  CWindowIconic *v77; // rdi
  CBaseObject *v78; // rcx
  __int64 v79; // r8
  unsigned int v80; // ecx
  struct CWindowData **v81; // r9
  struct CWindowData **v82; // rax
  int v83; // edx
  struct CWindowData *v84; // rdx
  CDesktopManager *v85; // rsi
  __int64 v86; // rdi
  struct CWindowData **v87; // rcx
  const void *v88; // rdx
  __int64 v89; // rdi
  int v90; // eax
  CDisplayAnimatedVisual *v91; // rcx
  CTopLevelWindow3D *v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rdx
  __int64 v95; // rdx
  __int64 v96; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct CWindowData *v98; // [rsp+78h] [rbp+10h] BYREF

  v98 = a2;
  if ( (*((_BYTE *)a2 + 674) & 2) != 0 )
  {
    DynArray<CWindowData *,0>::Remove((__int64 *)this + 62, &v98);
  }
  while ( *((_DWORD *)a2 + 140) )
  {
    CWindowList::UnregisterThumbnail(this, **((struct CVisual ****)a2 + 67));
  }
  while ( *((_DWORD *)a2 + 148) )
  {
    CWindowList::UnregisterThumbnail(this, **((struct CVisual ****)a2 + 71));
  }
  v98 = a2;
  v4 = *((_QWORD *)a2 + 75);
  if ( v4 )
  {
    CWindowData::UpdateOwnerLists(a2, 0);
    *((_QWORD *)v98 + 75) = 0LL;
    DynArray<CWindowData *,0>::Remove((__int64 *)(v4 + 608), &v98);
    v5 = 0;
    v6 = *(_DWORD *)(v4 + 520);
    if ( !v6 )
    {
      goto LABEL_15;
    }
    v7 = *(_QWORD *)(v4 + 496);
    v8 = v98;
    while ( *(struct CWindowData **)(*(_QWORD *)v7 + 64LL) != v98 )
    {
      ++v5;
      v7 += 8LL;
      if ( v5 >= v6 )
      {
        goto LABEL_16;
      }
    }
    v9 = CWindowData::NotifyRepresentationChanged((CWindowData *)v4);
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x1168u);
    }
    else
    {
LABEL_15:
      v8 = v98;
LABEL_16:
      *((_QWORD *)v8 + 75) = 0LL;
      v10 = CWindowList::ReevaluateAutoParenting(this, v98, 0);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4477LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v10);
      }
    }
  }
  while ( *((_DWORD *)a2 + 130) )
  {
    v11 = (struct CSecondaryWindowRepresentation **)*((_QWORD *)a2 + 62);
    v12 = *v11;
    v13 = (CWindowData *)*((_QWORD *)*v11 + 4);
    if ( a2 == v13 )
    {
      if ( *((_BYTE *)v12 + 160) )
      {
        CWindowData::RemoveSecondaryWindowRepresentation(v13, *v11);
        *((_BYTE *)v12 + 160) = 0;
      }
      *((_QWORD *)v12 + 4) = 0LL;
    }
    CWindowData::RemoveSecondaryWindowRepresentation(a2, v12);
  }
  v14 = *((_DWORD *)a2 + 33);
  if ( (v14 < 8 || (v15 = v14 - 8) != 0 && (v16 = v15 - 1) != 0 && (unsigned int)(v16 - 1) >= 2)
    && *((char *)a2 + 676) < 0 )
  {
    GetPropW(*((HWND *)a2 + 5), L"Microsoft.Windows.ShellManagedWindowAsNormalWindow");
  }
  v17 = (CBaseObject *)*((_QWORD *)a2 + 60);
  if ( v17 )
  {
    CBaseObject::Release(v17);
    *((_QWORD *)a2 + 60) = 0LL;
    for ( i = 0; i < *((_DWORD *)a2 + 158); ++i )
    {
      v20 = *(CWindowData **)(*((_QWORD *)a2 + 76) + 8LL * i);
      if ( (*((_DWORD *)v20 + 29) & 0x20000000) == 0 )
      {
        CWindowData::ClearSnapshot(v20, 0, v18, 0);
      }
    }
  }
  v21 = (CBaseObject *)*((_QWORD *)a2 + 61);
  if ( v21 )
  {
    CBaseObject::Release(v21);
    *((_QWORD *)a2 + 61) = 0LL;
  }
  for ( j = *((_DWORD *)a2 + 158); j; j = *((_DWORD *)a2 + 158) )
  {
    CWindowList::SetOwner(this, *(struct CWindowData **)(*((_QWORD *)a2 + 76) + 8LL * (unsigned int)(j - 1)), 0LL);
  }
  CLivePreview::OnWindowShowHide(*((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57), a2, 0LL, 1);
  v25 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
  if ( v25 )
  {
    v26 = *((_QWORD *)a2 + 5);
    v98 = (struct CWindowData *)&CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    v27 = 0;
    v28 = *(_DWORD *)(v25 + 72);
    if ( v28 )
    {
      while ( **(_QWORD **)(*(_QWORD *)(v25 + 48) + 8LL * (unsigned int)v27) != v26 )
      {
        if ( ++v27 >= v28 )
        {
          goto LABEL_46;
        }
      }
      if ( v27 >= 0 )
      {
        CWindowPropertyTracker::_StopTrackingWindowByIndex((CWindowPropertyTracker *)(v25 + 48), v27);
      }
    }
LABEL_46:
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  }
  v29 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24);
  if ( v29 )
  {
    v30 = *((_QWORD *)a2 + 55);
    if ( v30 )
    {
      v31 = *(_DWORD *)(v29 + 48) - 1;
      if ( v31 >= 0 )
      {
        v32 = (__int64 *)(v29 + 24);
        v33 = 24LL * v31;
        do
        {
          v34 = v33 + *v32;
          v35 = *(CBaseObject **)v34;
          if ( *(_QWORD *)v34 == v30 )
          {
            v36 = *(struct CVisual **)(v34 + 8);
            v37 = *((_QWORD *)v36 + 3);
            if ( v37 && *(_BYTE *)(v34 + 16) )
            {
              VisualCollection::Remove((VisualCollection *)(v37 + 32), v36);
              v35 = *(CBaseObject **)v34;
            }
            if ( v35 )
            {
              CBaseObject::Release(v35);
            }
            v38 = *(CBaseObject **)(v34 + 8);
            if ( v38 )
            {
              CBaseObject::Release(v38);
            }
            DynArray<CTransitionVisualController::TlwPair,0>::RemoveAt(v32, v31);
          }
          v33 -= 24LL;
          --v31;
        }
        while ( v31 >= 0 );
      }
    }
  }
  v39 = CDesktopManager::s_pDesktopManagerInstance;
  for ( k = 0; k < *((_DWORD *)v39 + 188); ++k )
  {
    v41 = *(_QWORD *)(*((_QWORD *)v39 + 91) + 8LL * k);
    (*(void (__fastcall **)(__int64, struct CWindowData *))(*(_QWORD *)v41 + 208LL))(v41, a2);
  }
  v42 = (CBaseObject *)*((_QWORD *)a2 + 80);
  if ( v42 )
  {
    CBaseObject::Release(v42);
    *((_QWORD *)a2 + 80) = 0LL;
  }
  v43 = (struct CVisual *)*((_QWORD *)a2 + 56);
  if ( v43 )
  {
    v44 = *((_QWORD *)v43 + 3);
    if ( v44 )
    {
      VisualCollection::Remove((VisualCollection *)(v44 + 32), v43);
    }
    v45 = *((_QWORD *)a2 + 56);
    if ( v45 )
    {
      if ( *(_QWORD *)(v45 + 336) )
      {
        CTopLevelWindow3D::StopAnimation(*((CTopLevelWindow3D **)a2 + 56), (__int64)v43, v23);
      }
      *(_QWORD *)(v45 + 336) = 0LL;
    }
    v46 = (CBaseObject *)*((_QWORD *)a2 + 56);
    if ( v46 )
    {
      CBaseObject::Release(v46);
      *((_QWORD *)a2 + 56) = 0LL;
    }
  }
  v47 = (struct CVisual *)*((_QWORD *)a2 + 55);
  if ( v47 )
  {
    v48 = *((_QWORD *)v47 + 3);
    if ( v48 )
    {
      VisualCollection::Remove((VisualCollection *)(v48 + 32), v47);
    }
    v49 = (CBaseObject *)*((_QWORD *)a2 + 55);
    if ( v49 )
    {
      CBaseObject::Release(v49);
      *((_QWORD *)a2 + 55) = 0LL;
    }
  }
  v50 = *((_QWORD *)a2 + 82);
  if ( v50 )
  {
    *(_QWORD *)(v50 + 648) = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                              + 58)
                                                           + 80LL))(
      *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58),
      *(_QWORD *)(*((_QWORD *)a2 + 82) + 40LL),
      0LL,
      *((_QWORD *)a2 + 5));
  }
  if ( *((_QWORD *)a2 + 81) )
  {
    CWindowList::OnHostWindowDying(this, a2, v23, v24);
  }
  v98 = (struct CWindowData *)&CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v51 = (CVisual *)*((_QWORD *)a2 + 58);
  if ( v51 )
  {
    CVisual::RemoveSelfFromParent(v51);
    v52 = (CBaseObject *)*((_QWORD *)a2 + 58);
    if ( v52 )
    {
      CBaseObject::Release(v52);
      *((_QWORD *)a2 + 58) = 0LL;
    }
    v53 = CWindowList::ReevaluateAutoParenting(this, a2, 0);
    if ( v53 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v53, 0x1F57u);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  v54 = *((_QWORD *)a2 + 55);
  if ( v54 )
  {
    if ( (*(_BYTE *)(v54 + 249) & 2) != 0 )
    {
      CTopLevelWindow::ReleaseHolographicSlate(*((CTopLevelWindow **)a2 + 55));
    }
    v55 = *(struct CVisual **)(v54 + 520);
    if ( v55 )
    {
      v56 = *((_QWORD *)v55 + 3);
      if ( v56 )
      {
        VisualCollection::Remove((VisualCollection *)(v56 + 32), v55);
      }
      v57 = *(CBaseObject **)(v54 + 520);
      if ( v57 )
      {
        CBaseObject::Release(v57);
        *(_QWORD *)(v54 + 520) = 0LL;
      }
    }
  }
  v58 = (CBaseObject *)*((_QWORD *)a2 + 18);
  if ( v58 )
  {
    CBaseObject::Release(v58);
    *((_QWORD *)a2 + 18) = 0LL;
  }
  v59 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30);
  v60 = 0LL;
  v61 = 0;
  v62 = *(_DWORD *)(v59 + 40);
  if ( v62 )
  {
    while ( 1 )
    {
      v60 = *(struct CWindowData **)(*(_QWORD *)(v59 + 16) + 8LL * v61);
      if ( *(_QWORD *)v60 == *((_QWORD *)a2 + 5) )
      {
        break;
      }
      if ( ++v61 >= v62 )
      {
        goto LABEL_101;
      }
    }
  }
  v98 = v60;
  if ( v60 )
  {
    v63 = (__int64 *)(v59 + 16);
    DynArray<CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *,0>::Remove((__int64 *)(v59 + 16), &v98);
    CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::`scalar deleting destructor'(v60);
  }
  else
  {
LABEL_101:
    v63 = (__int64 *)(v59 + 16);
  }
  v64 = 0LL;
  v65 = 0;
  v66 = *(_DWORD *)(v59 + 40);
  if ( v66 )
  {
    v67 = (struct CWindowData **)*v63;
    while ( 1 )
    {
      v64 = *v67;
      if ( *(_QWORD *)*v67 == *((_QWORD *)a2 + 5) )
      {
        break;
      }
      ++v65;
      ++v67;
      if ( v65 >= v66 )
      {
        goto LABEL_111;
      }
    }
  }
  v98 = v64;
  if ( v64 )
  {
    DynArray<CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *,0>::Remove(v63, &v98);
    CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::`scalar deleting destructor'(v64);
  }
LABEL_111:
  for ( m = 0; m < *(_DWORD *)(v59 + 72); ++m )
  {
    v69 = *(_QWORD *)(*(_QWORD *)(v59 + 48) + 8LL * m);
    v70 = *(_QWORD *)(v69 + 304);
    if ( v70 )
    {
      v71 = *(_QWORD *)(v70 + 40);
    }
    else
    {
      v71 = 0LL;
    }
    if ( *((_QWORD *)a2 + 5) == v71 )
    {
      CIconicAnimatedVisual::SetIconicData(v69, 0LL, 0LL, 0LL);
    }
  }
  v72 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 29);
  *((_BYTE *)a2 + 674) &= ~4u;
  *((_BYTE *)a2 + 674) &= 0xE7u;
  CIconicBitmapRegistry::RequestBitmap((CIconicBitmapRegistry *)v72, a2, 0);
  if ( (unsigned __int64)a2 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    *(_BYTE *)(v72 + 88) = 0;
    v77 = *(CWindowIconic **)(v72 + 96);
  }
  else
  {
    v73 = 0LL;
    v74 = *(_QWORD *)(v72 + 16);
    v75 = *(_DWORD *)(v72 + 40);
    if ( v75 )
    {
      do
      {
        if ( a2 == *(struct CWindowData **)(v74 + 8 * v73) )
        {
          break;
        }
        v73 = (unsigned int)(v73 + 1);
      }
      while ( (unsigned int)v73 < v75 );
    }
    if ( (unsigned int)v73 < v75 )
    {
      for ( ; (unsigned int)v73 < v75 - 1; v75 = *(_DWORD *)(v72 + 40) )
      {
        *(_QWORD *)(v74 + 8 * v73) = *(_QWORD *)(v74 + 8LL * (unsigned int)(v73 + 1));
        v73 = (unsigned int)(v73 + 1);
      }
      *(_DWORD *)(v72 + 40) = v75 - 1;
    }
    else if ( !*((_QWORD *)a2 + 54) )
    {
      goto LABEL_133;
    }
    CWindowData::SetIconicBitmap(a2, 0LL);
    v77 = (CWindowIconic *)*((_QWORD *)a2 + 61);
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0qp_EtwEventWriteTransfer(v76, &UdwmManageIconicThumbnail_Info, 2LL, *((_QWORD *)a2 + 5));
    }
  }
  if ( v77 )
  {
    CWindowIconic::SetBitmap(v77, 0LL, 0, 1);
  }
LABEL_133:
  v78 = (CBaseObject *)*((_QWORD *)a2 + 53);
  if ( v78 )
  {
    CBaseObject::Release(v78);
    *((_QWORD *)a2 + 53) = 0LL;
  }
  v79 = 0LL;
  v80 = *((_DWORD *)this + 150);
  if ( v80 )
  {
    v81 = (struct CWindowData **)*((_QWORD *)this + 72);
    v82 = v81;
    while ( *v82 != a2 )
    {
      v79 = (unsigned int)(v79 + 1);
      v82 += 2;
      if ( (unsigned int)v79 >= v80 )
      {
        goto LABEL_145;
      }
    }
    v83 = *((_DWORD *)this + 150);
    if ( (unsigned int)v79 < v80 )
    {
      if ( (unsigned int)v79 < v80 - 1 )
      {
        do
        {
          *(_OWORD *)&v81[2 * (unsigned int)v79] = *(_OWORD *)&v81[2 * (unsigned int)(v79 + 1)];
          v79 = (unsigned int)(v79 + 1);
          v83 = *((_DWORD *)this + 150);
        }
        while ( (unsigned int)v79 < v83 - 1 );
      }
      *((_DWORD *)this + 150) = v83 - 1;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x194u);
    }
  }
LABEL_145:
  v84 = (struct CWindowData *)*((_QWORD *)a2 + 2);
  if ( v84 != (struct CWindowData *)((char *)a2 + 804) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, struct CWindowData *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      v84,
      v79);
  }
  v85 = CDesktopManager::s_pDesktopManagerInstance;
  if ( (*((_BYTE *)a2 + 678) & 2) != 0 )
  {
    v86 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57);
    v79 = *(_QWORD *)(v86 + 504);
    v87 = *(struct CWindowData ***)(v86 + 496);
    if ( v87 != (struct CWindowData **)v79 )
    {
      while ( 1 )
      {
        v88 = v87 + 1;
        if ( *v87 == a2 )
        {
          break;
        }
        ++v87;
        if ( v88 == (const void *)v79 )
        {
          goto LABEL_153;
        }
      }
      memmove_0(v87, v88, v79 - (_QWORD)v88);
      *(_QWORD *)(v86 + 504) -= 8LL;
    }
  }
LABEL_153:
  v89 = *((_QWORD *)v85 + 54);
  if ( a2 == *(struct CWindowData **)(v89 + 704) )
  {
    v90 = CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(*((CWindowList **)v85 + 54), 1);
    if ( v90 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3162LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v90);
    }
    *(_QWORD *)(v89 + 704) = 0LL;
  }
  v91 = *(CDisplayAnimatedVisual **)(v89 + 568);
  if ( v91 )
  {
    CDisplayAnimatedVisual::OnWindowDataDestroyed(v91, a2);
  }
  v92 = (CTopLevelWindow3D *)*((_QWORD *)a2 + 56);
  if ( v92 )
  {
    CTopLevelWindow3D::SetWindowData(v92, 0LL, v79);
  }
  v93 = *((_QWORD *)a2 + 76);
  if ( v93 != *((_QWORD *)a2 + 77) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, __int64, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      v93,
      v79);
    *((_QWORD *)a2 + 76) = 0LL;
  }
  v94 = *((_QWORD *)a2 + 71);
  if ( v94 != *((_QWORD *)a2 + 72) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, __int64, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      v94,
      v79);
    *((_QWORD *)a2 + 71) = 0LL;
  }
  v95 = *((_QWORD *)a2 + 67);
  if ( v95 != *((_QWORD *)a2 + 68) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, __int64, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      v95,
      v79);
    *((_QWORD *)a2 + 67) = 0LL;
  }
  v96 = *((_QWORD *)a2 + 62);
  if ( v96 != *((_QWORD *)a2 + 63) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, __int64, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      v96,
      v79);
    *((_QWORD *)a2 + 62) = 0LL;
  }
  (*(void (__fastcall **)(WPF::HeapBase *, struct CWindowData *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
    WPF::g_pProcessHeap,
    a2,
    v79);
}
