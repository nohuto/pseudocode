/*
 * XREFs of ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$as@UITransitionManagerNativePrivate@Transitions@Udwm@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UITransitionManagerNativePrivate@Transitions@Udwm@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$emplace@AEAPEAVCWindowData@@@?$_Tree@V?$_Tset_traits@PEAVCWindowData@@U?$less@PEAVCWindowData@@@std@@V?$allocator@PEAVCWindowData@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCWindowData@@@std@@@std@@@std@@_N@1@AEAPEAVCWindowData@@@Z
 *     ??0CWindowData@@QEAA@XZ
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Add@?$CGenericSet@PEAVCWindowData@@@@QEAAJPEAVCWindowData@@@Z
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?erase@?$_Tree@V?$_Tset_traits@PEAVCWindowData@@U?$less@PEAVCWindowData@@@std@@V?$allocator@PEAVCWindowData@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCWindowData@@@std@@@std@@@2@V32@@Z
 *     ?find@?$_Tree@V?$_Tset_traits@PEAVCWindowData@@U?$less@PEAVCWindowData@@@std@@V?$allocator@PEAVCWindowData@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCWindowData@@@std@@@std@@@2@AEBQEAVCWindowData@@@Z
 *     ?GetCurrent@TransitionManager@implementation@Transitions@Udwm@winrt@@SA?AU1345@XZ
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?PropertiesAllowAutoParenting@CWindowData@@QEBA_NXZ
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapToSnapAnimation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldBeIncludedInOwnerSWR@CWindowData@@AEBA_NXZ
 *     ?SyncWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@PEAVCWindowData@@@Z
 *     ?ToggleAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UITransitionAnimationVisualNative@Transitions@Udwm@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateOwnerLists@CWindowData@@QEAAX_N@Z
 *     ?UpdateRemoteAppRenderTargetRoot@CTopLevelWindow@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWindowList::StyleChange(CWindowList *this, struct IDwmWindow *a2)
{
  char *v4; // r14
  int v5; // edi
  __int64 v6; // r15
  CWindowData *v7; // rax
  CWindowData *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  int v12; // r12d
  __int64 v13; // r8
  int v14; // edi
  int v15; // eax
  __int64 v16; // rsi
  int v17; // eax
  unsigned int v18; // r12d
  int v19; // eax
  char v20; // al
  __int64 v21; // r8
  int *v22; // r9
  bool v23; // zf
  bool v24; // di
  char v25; // r12
  __int64 v26; // r8
  int *v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r8
  char *v30; // r9
  char v31; // al
  unsigned int v32; // r12d
  __int64 (__fastcall ***v33)(_QWORD, __int64 *, __int64 *); // rdi
  __int64 v34; // rbx
  unsigned int v35; // r12d
  CTopLevelWindow *v36; // rdi
  int v37; // eax
  __int64 i; // rbx
  int v39; // ebx
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // eax
  int v43; // eax
  int v44; // r9d
  CWindowIconic *v45; // rcx
  int v46; // eax
  __int64 v47; // rdx
  __int64 (__fastcall ***v48)(_QWORD, __int64 *, __int64 *); // r8
  int *v49; // r9
  __int64 v50; // rdi
  CTopLevelWindow3D **v51; // rcx
  int v52; // eax
  __int64 *v53; // rdi
  int v54; // eax
  unsigned int v55; // ebx
  __int64 v56; // rax
  bool v57; // al
  char v58; // bl
  bool v59; // di
  char v60; // bl
  CWindowList *v61; // rcx
  unsigned __int8 v62; // r15
  struct _LIST_ENTRY *WindowListForDesktop; // rdi
  _LIST_ENTRY *j; // rbx
  int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rax
  char *v68; // rax
  __int64 v69; // rbx
  __int64 v70; // rax
  CWindowList *v71; // rcx
  __int64 v72; // rdx
  __int64 k; // rax
  unsigned int v74; // [rsp+20h] [rbp-F8h]
  char v75; // [rsp+30h] [rbp-E8h]
  int v76; // [rsp+34h] [rbp-E4h]
  _RTL_CRITICAL_SECTION *v77; // [rsp+38h] [rbp-E0h] BYREF
  int v78; // [rsp+40h] [rbp-D8h]
  int v79; // [rsp+44h] [rbp-D4h]
  int v80; // [rsp+48h] [rbp-D0h]
  _DWORD *v81; // [rsp+50h] [rbp-C8h]
  CTopLevelWindow **v82; // [rsp+58h] [rbp-C0h]
  _QWORD v83[2]; // [rsp+70h] [rbp-A8h] BYREF
  __int128 v84; // [rsp+80h] [rbp-98h]
  __int128 v85; // [rsp+90h] [rbp-88h]
  __int128 v86; // [rsp+A0h] [rbp-78h]
  __int64 v87; // [rsp+B0h] [rbp-68h]
  char v88; // [rsp+B8h] [rbp-60h]
  char v89[72]; // [rsp+D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  __int64 v91; // [rsp+128h] [rbp+10h] BYREF
  __int64 Buffer; // [rsp+130h] [rbp+18h] BYREF
  __int64 (__fastcall ***v93)(_QWORD, __int64 *, __int64 *); // [rsp+138h] [rbp+20h] BYREF

  v4 = 0LL;
  v77 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v5 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( !v6 && (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 16LL))(a2) )
  {
    v7 = (CWindowData *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                          WPF::g_pProcessHeap,
                          864LL);
    v91 = (__int64)v7;
    if ( !v7 || (v8 = CWindowData::CWindowData(v7), (v6 = (__int64)v8) == 0) )
    {
      v5 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x823u);
      goto LABEL_9;
    }
    *((_QWORD *)v8 + 3) = a2;
    (**(void (__fastcall ***)(struct IDwmWindow *, CWindowData *))a2)(a2, v8);
    *(_QWORD *)(v6 + 40) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2);
    v9 = CWindowList::SyncWindowData(this, a2, (struct CWindowData *)v6);
    v5 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x827u);
LABEL_9:
      v10 = 4220LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v5);
      CGuard<CDwmCS>::~CGuard<CDwmCS>(&v77);
      return (unsigned int)v5;
    }
  }
  if ( v5 < 0 )
  {
    goto LABEL_9;
  }
  if ( !v6 )
  {
    goto LABEL_159;
  }
  v81 = (_DWORD *)(v6 + 116);
  v80 = *(_DWORD *)(v6 + 116);
  v12 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 32LL))(a2);
  v76 = v12;
  v79 = *(_DWORD *)(v6 + 128);
  v78 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 344LL))(a2);
  LOBYTE(Buffer) = 0;
  LODWORD(v91) = v80 & 0x20000000;
  if ( (v80 & 0x20000000) != 0 )
  {
    v14 = v12 & 0x20000000;
    if ( (v12 & 0x20000000) == 0 )
    {
      LOBYTE(Buffer) = 1;
      CWindowData::ClearSnapshot((CWindowData *)v6, 0, v13, 0);
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 58)
                                                       + 128LL))(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58),
              v6);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4238LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    v16 = v6;
  }
  else
  {
    v14 = v12 & 0x20000000;
    v16 = v6;
    if ( (v12 & 0x20000000) != 0 )
    {
      LOBYTE(Buffer) = 1;
      if ( v6 == *((_QWORD *)this + 88) )
      {
        v17 = CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(this, 1);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            4246LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
            (const char *)(unsigned int)v17);
          CGuard<CDwmCS>::~CGuard<CDwmCS>(&v77);
          return v18;
        }
        v12 = v76;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 58)
                                                       + 120LL))(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58),
              v6);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4249LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v19);
      }
    }
    else
    {
      v14 = 0;
    }
  }
  *v81 = v12;
  *(_DWORD *)(v16 + 120) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 40LL))(a2);
  *(_DWORD *)(v16 + 124) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 48LL))(a2);
  *(_DWORD *)(v6 + 128) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 344LL))(a2);
  *(_BYTE *)(v16 + 672) ^= (*(_BYTE *)(v16 + 672) ^ (8
                                                   * (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 168LL))(a2))) & 8;
  v20 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 176LL))(a2);
  *(_BYTE *)(v16 + 672) &= ~0x80u;
  *(_BYTE *)(v16 + 672) |= v20 << 7;
  v82 = (CTopLevelWindow **)(v16 + 440);
  if ( *(_QWORD *)(v16 + 440) )
  {
    if ( (_DWORD)v91 || v14 || (v23 = *(_BYTE *)(*(_QWORD *)(v16 + 448) + 536LL) == 0, LOBYTE(v93) = 0, !v23) )
    {
      LOBYTE(v93) = 1;
    }
    if ( (v80 & 0x1000000) != 0 )
    {
      v24 = 0;
      LOBYTE(v91) = 1;
      if ( (v12 & 0x1000000) == 0 )
      {
        goto LABEL_34;
      }
    }
    else
    {
      v24 = (v12 & 0x1000000) != 0;
    }
    LOBYTE(v91) = 0;
LABEL_34:
    if ( (v79 & 0x1000) == 0 || (v75 = 1, (v78 & 0x1000) != 0) )
    {
      v75 = 0;
    }
    v25 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapToSnapAnimation>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SnapToSnapAnimation>::GetImpl'::`2'::impl,
      1u,
      v21,
      v22);
    if ( *((_BYTE *)this + 682)
      && (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2) == *((_QWORD *)this + 86) )
    {
      v25 = 1;
      *((_BYTE *)this + 682) = 0;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
      1u,
      v26,
      v27);
    if ( !(_BYTE)v93 && ((v31 = v91, v24) || (_BYTE)v91 || v25 || v75) )
    {
      try
      {
        *((_BYTE *)this + 681) = 1;
        if ( v24 )
        {
          v32 = 2;
        }
        else if ( v31 )
        {
          v32 = 3;
        }
        else
        {
          v32 = 5 - (v25 != 0);
        }
        *((_QWORD *)this + 86) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2);
        winrt::Udwm::Transitions::implementation::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)&v93);
        v33 = v93;
        winrt::impl::as<Udwm::Transitions::ITransitionManagerNativePrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
          &v91,
          v93);
        v34 = v91;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v91 + 48LL))(v91, *(_QWORD *)(v16 + 448), v32);
        if ( v34 )
        {
          winrt::com_ptr<Udwm::Transitions::ITransitionAnimationVisualNative>::unconditional_release_ref(&v91);
        }
        if ( v33 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v93);
        }
        v35 = 3;
      }
      catch ( ... )
      {
        LODWORD(v91) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x10EA,
                         (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                         v30);
        CGuard<CDwmCS>::~CGuard<CDwmCS>(&v77);
        return (unsigned int)v91;
      }
    }
    else
    {
      v35 = 3;
    }
    v36 = *v82;
    if ( *v82 )
    {
      v37 = *((_DWORD *)v36 + 22);
      if ( (v37 & 0x8000) == 0 )
      {
        *((_DWORD *)v36 + 22) = v37 | 0x8000;
        for ( i = *((_QWORD *)v36 + 3); i; i = *(_QWORD *)(i + 24) )
        {
          if ( (*(_BYTE *)(i + 88) & 1) != 0 )
          {
            break;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)i + 32LL))(i);
        }
      }
      v39 = 0;
      v40 = *((_QWORD *)v36 + 106);
      if ( v40 )
      {
        v41 = *((_QWORD *)v36 + 94);
        if ( v41 )
        {
          if ( *(_QWORD *)(v41 + 424) || (*(_BYTE *)(v41 + 673) & 0x40) == 0 || (*(_DWORD *)(v41 + 120) & 0x200000) != 0 )
          {
            v35 = 1;
          }
          v42 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v40 + 32LL))(v40, v35);
          v39 = v42;
          if ( v42 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v42, 0x182Cu);
            v5 = v39;
LABEL_73:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v39, 0x64Fu);
            v74 = 778;
            v44 = v39;
LABEL_81:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v44, v74);
            v10 = 4333LL;
            goto LABEL_10;
          }
          v43 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                  + 6)
                                                                + 32LL)
                                                  + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                       + 6)
                                                                     + 32LL));
          v39 = v43;
          v5 = v43;
          if ( v43 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v43, 0x182Du);
            goto LABEL_73;
          }
        }
      }
      v5 = v39;
      if ( v39 < 0 )
      {
        goto LABEL_73;
      }
    }
    v45 = *(CWindowIconic **)(v16 + 488);
    if ( v45 )
    {
      v46 = CWindowIconic::OnWindowStyleUpdated(v45, 1);
      v5 = v46;
      if ( v46 < 0 )
      {
        v74 = 783;
LABEL_80:
        v44 = v46;
        goto LABEL_81;
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility>::GetImpl'::`2'::impl,
           v28,
           v29,
           (int *)v30) )
    {
      v46 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 58)
                                                       + 160LL))(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58),
              v16);
      v5 = v46;
      if ( v46 < 0 )
      {
        v74 = 788;
        goto LABEL_80;
      }
    }
    if ( (((unsigned __int16)v79 ^ (unsigned __int16)v78) & 0x1000) != 0 )
    {
      CWindowData::OnColorizationUpdated((CWindowData *)v16);
    }
    v50 = *((_QWORD *)this + 71);
    if ( v50 )
    {
      v47 = *(_QWORD *)(v16 + 448);
      v51 = (CTopLevelWindow3D **)(v16 + 448);
      if ( v47 )
      {
        v52 = *v81 & 0x20000000;
        LOBYTE(v48) = v52 != 0;
        v91 = v16;
        if ( !*(_BYTE *)(v50 + 313) && *(_BYTE *)(v47 + 296) != (_BYTE)v48 )
        {
          v53 = (__int64 *)(v50 + 400);
          if ( v52 )
          {
            std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::emplace<CWindowData * &>(
              v53,
              (__int64)v89,
              (unsigned __int64 *)&v91);
          }
          else
          {
            std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::find(
              v53,
              (__int64)&v93,
              (unsigned __int64 *)&v91);
            v48 = v93;
            if ( v93 != (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))*v53 )
            {
              std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::erase(
                (__int64)v53,
                &v91,
                (__int64)v93);
            }
          }
          v51 = (CTopLevelWindow3D **)(v16 + 448);
        }
      }
    }
    else
    {
      v51 = (CTopLevelWindow3D **)(v6 + 448);
    }
    v54 = CTopLevelWindow3D::OnWindowStyleUpdated(*v51, v47, (__int64)v48, v49);
    v55 = v54;
    if ( v54 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4348LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v54);
      CGuard<CDwmCS>::~CGuard<CDwmCS>(&v77);
      return v55;
    }
    if ( (_BYTE)Buffer )
    {
      CTopLevelWindow::UpdateRemoteAppRenderTargetRoot(*v82);
    }
    v12 = v76;
  }
  v56 = *(_QWORD *)(v16 + 600);
  v57 = v56 && *(char *)(v56 + 673) < 0 && CWindowData::ShouldBeIncludedInOwnerSWR((CWindowData *)v16);
  if ( (*(_BYTE *)(v16 + 674) & 1) != v57 )
  {
    CWindowData::UpdateOwnerLists((CWindowData *)v16, !(*(_BYTE *)(v16 + 674) & 1));
  }
  v58 = *(_BYTE *)(v16 + 673);
  v59 = (*v81 & 0x11000000) == 0x11000000 && *(_QWORD *)(v16 + 32);
  LOBYTE(v91) = RtlIsGenericTableEmpty((PRTL_GENERIC_TABLE)((char *)this + 424)) == 0;
  *(_BYTE *)(v16 + 673) &= ~2u;
  *(_BYTE *)(v16 + 673) |= 2 * v59;
  if ( !v59 )
  {
    v60 = v58 & 2;
    goto LABEL_114;
  }
  v60 = v58 & 2;
  if ( v60 )
  {
LABEL_114:
    if ( v60 && !v59 )
    {
      Buffer = v16;
      RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 424), &Buffer);
    }
    goto LABEL_117;
  }
  CGenericSet<CWindowData *>::Add((_RTL_GENERIC_TABLE *)((char *)this + 424), v16);
LABEL_117:
  v62 = RtlIsGenericTableEmpty((PRTL_GENERIC_TABLE)((char *)this + 424)) == 0;
  if ( (_BYTE)v91 != v62 )
  {
    WindowListForDesktop = CWindowList::GetWindowListForDesktop(this, *(_QWORD *)(v16 + 136));
    v61 = CDesktopManager::s_pDesktopManagerInstance;
    *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 21) = v62;
    for ( j = WindowListForDesktop->Flink; j != WindowListForDesktop; j = j->Flink )
    {
      if ( (BYTE1(j[42].Flink) & 8) != 0 )
      {
        CWindowData::OnColorizationUpdated((CWindowData *)j);
        PostMessageW((HWND)j[2].Blink, 0x321u, v62, 0LL);
      }
    }
  }
  if ( ((v80 ^ v12) & 0x20000000) != 0 )
  {
    CWindowData::NotifyRepresentationChanged((CWindowData *)v16);
  }
  if ( *(_QWORD *)v16 != v16 )
  {
    v67 = *(_QWORD *)(v16 + 136);
    v83[1] = 0LL;
    v84 = 0LL;
    v87 = -1LL;
    v88 = 0;
    v85 = 0LL;
    v86 = 0LL;
    v83[0] = v67;
    v68 = (char *)RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), v83);
    if ( v68 )
    {
      v4 = v68 + 80;
    }
    v69 = v16;
    while ( 1 )
    {
      if ( (*(_BYTE *)(v69 + 672) & 1) != 0 )
      {
        v70 = *(_QWORD *)(v69 + 440);
        if ( v70 )
        {
          if ( *(_QWORD *)(v70 + 24) )
          {
            v71 = *(CWindowList **)(v69 + 24);
            if ( v71 )
            {
              if ( (*(unsigned __int8 (__fastcall **)(CWindowList *))(*(_QWORD *)v71 + 440LL))(v71) )
              {
                if ( CWindowData::PropertiesAllowAutoParenting((CWindowData *)v69) )
                {
                  if ( (*(_BYTE *)(v69 + 677) & 0x10) == 0
                    && !*(_QWORD *)(v69 + 464)
                    && (*(_BYTE *)(v69 + 676) & 2) == 0 )
                  {
                    v72 = *(_QWORD *)(v69 + 600);
                    if ( (*(_BYTE *)(v72 + 672) & 1) != 0
                      && *(_QWORD *)(v72 + 440)
                      && (*(_BYTE *)(v72 + 678) & 0x10) == 0 )
                    {
                      for ( k = *(_QWORD *)(v69 + 8); (char *)k != v4; k = *(_QWORD *)(k + 8) )
                      {
                        if ( k == v72 )
                        {
                          goto LABEL_152;
                        }
                        if ( (*(_BYTE *)(k + 672) & 1) != 0 )
                        {
                          v71 = *(CWindowList **)(k + 440);
                          if ( v71 )
                          {
                            if ( *((_QWORD *)v71 + 3) )
                            {
                              if ( *(_QWORD *)(k + 600) == v72 && (*(_BYTE *)(k + 678) & 0x10) != 0 )
                              {
LABEL_152:
                                LOBYTE(v71) = 1;
                                goto LABEL_154;
                              }
                              break;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            LOBYTE(v71) = 0;
LABEL_154:
            if ( (_BYTE)v71 == ((*(_BYTE *)(v69 + 678) & 0x10) != 0) )
            {
              goto LABEL_159;
            }
            v65 = CWindowList::ToggleAutoParenting(v71, (struct CWindowData *)v69);
            v5 = v65;
            if ( v65 < 0 )
            {
              break;
            }
          }
        }
      }
      v69 = *(_QWORD *)v69;
      if ( !v69 || (char *)v69 == v4 || v69 == v16 )
      {
        goto LABEL_159;
      }
    }
    v66 = 8193LL;
    goto LABEL_161;
  }
  if ( (*(_BYTE *)(v16 + 678) & 0x10) != 0 )
  {
    v65 = CWindowList::ToggleAutoParenting(v61, (struct CWindowData *)v16);
    v5 = v65;
    if ( v65 < 0 )
    {
      v66 = 8177LL;
LABEL_161:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v66,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v65);
      v10 = 4373LL;
      goto LABEL_10;
    }
  }
LABEL_159:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return 0LL;
}
