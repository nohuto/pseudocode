/*
 * XREFs of ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 * Callers:
 *     ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z
 *     ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAA_NXZ
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@@std@@XZ
 *     ?ensure_data@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@XZ
 *     ?GetInitialExpand@CProperTreeHost@@QEAA_NXZ
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 *     ShouldNavPaneExpandToCurrentFolder
 *     ShouldNavPaneShowAllFolders
 */

// Hidden C++ exception states: #wind=4
void __fastcall CProperTreeHost::_EnsureRootsInitialized(CProperTreeHost *this)
{
  _DWORD *Extent; // rax
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, __int64, _QWORD); // rbx
  int v5; // eax
  unsigned int v6; // r15d
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  bool v9; // di
  _QWORD *v10; // rax
  std::_Ref_count_base *v11; // rbx
  __int64 v12; // rax
  bool v13; // di
  _QWORD *v14; // rax
  std::_Ref_count_base *v15; // rbx
  __int64 v16; // rax
  __int64 *v17; // rax
  unsigned int v18; // edi
  __int64 v19; // rsi
  void (__fastcall *v20)(__int64, __int64, _QWORD, _QWORD, _QWORD); // rbx
  CProperTreeHost *v21; // rcx
  unsigned int EnumFlags; // eax
  __int64 *v23; // rax
  const struct _GUID *v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // r8
  int *v27; // r9
  int v28; // eax
  wil::details::in1diag3 *v29; // rcx
  __int64 v30; // rdx
  std::_Ref_count_base *v31[2]; // [rsp+30h] [rbp-50h] BYREF
  IID v32; // [rsp+40h] [rbp-40h] BYREF
  __int64 v33; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v34; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v35[8]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v36; // [rsp+68h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  Extent = (_DWORD *)DirectUI::Element::GetExtent((__int64)this, (__int64)&v33);
  if ( *Extent )
  {
    if ( Extent[1] )
    {
      if ( !*((_BYTE *)this + 426) )
      {
        if ( *((_QWORD *)this + 56) )
        {
          v3 = *((_QWORD *)this + 52);
          if ( v3 )
          {
            v4 = *(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 192LL);
            v5 = ShouldNavPaneShowAllFolders();
            v4(v3, 8LL, v5 == 0 ? 8 : 0);
            if ( (int)CProperTreeHost::_LoadOrInitExpandedState(this) >= 0 )
            {
              if ( (unsigned int)ShouldNavPaneShowAllFolders() )
              {
                CProperTreeHost::AttemptPrependRoots(this);
              }
              v6 = 3;
              if ( CProperTreeHost::_ShouldShowNavigationRoots(this) )
              {
                *(_OWORD *)v31 = 0LL;
                v7 = tip::tip_test<GraphFilesTip::_tip_GraphHomeCreationTip>::ensure_data(v31);
                tip::details::test_common_data<1>::start(*v7 + 8LL, &v32);
                std::shared_ptr<tip::details::test_merged_data<_tip_NavPaneEnumeration>>::operator=(
                  (_QWORD *)this + 74,
                  (__int64 *)v31);
                if ( v31[1] )
                {
                  std::_Ref_count_base::_Decref(v31[1]);
                }
                *(_OWORD *)v31 = 0LL;
                v8 = tip::tip_test<_tip_NavPaneEnumeration>::ensure_data(v31);
                tip::details::test_common_data<0>::start(*v8 + 8LL, &v32);
                std::shared_ptr<tip::details::test_merged_data<_tip_NavPaneEnumeration>>::operator=(
                  (_QWORD *)this + 76,
                  (__int64 *)v31);
                if ( v31[1] )
                {
                  std::_Ref_count_base::_Decref(v31[1]);
                }
                v9 = (unsigned int)ShouldNavPaneShowAllFolders() != 0;
                v10 = tip::tip_test<_tip_NavPaneEnumeration>::ensure_data((_QWORD *)this + 76);
                std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)v31, v10);
                v11 = v31[0];
                tip::details::test_common_data<0>::begin_update((__int64)v31[0] + 8);
                v12 = (__int64)v11 + 201;
                if ( !v11 )
                {
                  v12 = 25LL;
                }
                *(_BYTE *)v12 = v9;
                if ( v11 )
                {
                  tip::details::test_common_data<0>::end_update((__int64)v11 + 8);
                  std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset((tagRECT *)v31);
                }
                if ( v31[1] )
                {
                  std::_Ref_count_base::_Decref(v31[1]);
                }
                ppvOut = 0LL;
                if ( IUnknown_QueryService(
                       *((IUnknown **)this + 56),
                       (const GUID *const)&SID_SCommDlgBrowser,
                       &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
                       &ppvOut) >= 0 )
                {
                  v13 = (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v35) >= 0
                     && (v35[0] & 0x20) != 0;
                  v14 = tip::tip_test<_tip_NavPaneEnumeration>::ensure_data((_QWORD *)this + 76);
                  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)v31, v14);
                  v15 = v31[0];
                  tip::details::test_common_data<0>::begin_update((__int64)v31[0] + 8);
                  v16 = (__int64)v15 + 202;
                  if ( !v15 )
                  {
                    v16 = 26LL;
                  }
                  *(_BYTE *)v16 = v13;
                  if ( v15 )
                  {
                    tip::details::test_common_data<0>::end_update((__int64)v15 + 8);
                    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset((tagRECT *)v31);
                  }
                  if ( v31[1] )
                  {
                    std::_Ref_count_base::_Decref(v31[1]);
                  }
                }
                v36 = 0LL;
                v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IInvokeContextMenuCommand>>(&v36);
                if ( SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v17) >= 0 )
                {
                  v18 = 3 - ((unsigned int)ShouldNavPaneShowAllFolders() != 0);
                  v19 = *((_QWORD *)this + 52);
                  v20 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v19 + 48LL);
                  EnumFlags = CProperTreeHost::_GetEnumFlags(v21);
                  v20(v19, v36, EnumFlags, v18, 0LL);
                }
                Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v36);
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
              }
              if ( !(unsigned int)ShouldNavPaneShowAllFolders() )
              {
                CProperTreeHost::AttemptPrependRoots(this);
              }
              CProperTreeHost::_AppendAppNodes(this);
              v34 = 0LL;
              if ( *((_BYTE *)this + 544) )
              {
                goto LABEL_54;
              }
              v23 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IInvokeContextMenuCommand>>((__int64 *)&v34);
              if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v24, (void **)v23) < 0 )
              {
                goto LABEL_54;
              }
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::__private_IsEnabled(
                     `wil::Feature<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetImpl'::`2'::impl,
                     v25,
                     v26,
                     v27) )
              {
                if ( !ShouldShowItemInNavPane(v34)
                  || ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v34->lpVtbl->GetAttributes)(
                       v34,
                       0x80000000LL,
                       v35) )
                {
                  goto LABEL_54;
                }
                if ( !(unsigned int)ShouldNavPaneExpandToCurrentFolder()
                  && !CProperTreeHost::GetInitialExpand(this)
                  && !CProperTreeHost::_IsRemovableAndNotInCFD((IUnknown **)this, v34) )
                {
                  v6 = 16;
                }
                v28 = CProperTreeHost::_ExpandItemInTree(this, v34, v6);
                v29 = retaddr;
                if ( v28 >= 0 )
                {
                  goto LABEL_54;
                }
                v30 = 952LL;
              }
              else
              {
                if ( !(unsigned int)ShouldNavPaneExpandToCurrentFolder()
                  && !CProperTreeHost::GetInitialExpand(this)
                  && !CProperTreeHost::_IsRemovableAndNotInCFD((IUnknown **)this, v34) )
                {
                  v6 = 16;
                }
                v28 = CProperTreeHost::_ExpandItemInTree(this, v34, v6);
                v29 = retaddr;
                if ( v28 >= 0 )
                {
                  goto LABEL_54;
                }
                v30 = 962LL;
              }
              wil::details::in1diag3::_Log_Hr(
                v29,
                v30,
                (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
                (const char *)(unsigned int)v28);
LABEL_54:
              *((_BYTE *)this + 544) = 0;
              *((_BYTE *)this + 426) = 1;
              Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v34);
            }
          }
        }
      }
    }
  }
  DirectUI::Value::Release(v33);
}
