/*
 * XREFs of ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18007DDE8
 * Callers:
 *     ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18007DD40 (-OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18007DD70 (-OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18049B370 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?PrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180006D70 (-PrependRoots@CProperTreeHost@@AEAAXXZ.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x180007C90 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x1800087BC (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x180008854 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800088A0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ShouldNavPaneShowAllFolders @ 0x180008900 (ShouldNavPaneShowAllFolders.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18003A1B4 (-_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x18003BCC4 (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18003C8EC (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?GetTopMargin@CProperTreeHost@@QEAAHXZ @ 0x18003CB88 (-GetTopMargin@CProperTreeHost@@QEAAHXZ.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x18003CD20 (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ?GetInitialExpand@CProperTreeHost@@QEAA_NXZ @ 0x18003CD78 (-GetInitialExpand@CProperTreeHost@@QEAA_NXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180043FDC (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076ABC (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007E74C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CProperTreeHost::_EnsureRootsInitialized(struct IShellItem **this)
{
  const struct tagSIZE *Extent; // rax
  struct IShellItem *v3; // rdi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int TopMargin; // esi
  struct IShellItem *v7; // rdi
  HRESULT (__stdcall *v8)(IShellItem *, const IID *const, void **); // rbx
  __int64 v9; // rdx
  unsigned int v10; // r15d
  unsigned int v11; // edi
  struct IShellItem *v12; // rsi
  HRESULT (__stdcall *GetAttributes)(IShellItem *, SFGAOF, SFGAOF *); // rbx
  CProperTreeHost *v14; // rcx
  unsigned int EnumFlags; // eax
  const struct _GUID *v16; // rdx
  int v17; // eax
  struct DirectUI::Value *v18; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v20; // [rsp+40h] [rbp-20h] BYREF
  char v21[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v18);
  if ( Extent->cx )
  {
    if ( Extent->cy )
    {
      if ( !*((_BYTE *)this + 426) )
      {
        if ( this[56] )
        {
          v3 = this[52];
          if ( v3 )
          {
            QueryInterface = v3->lpVtbl[3].QueryInterface;
            v5 = ShouldNavPaneShowAllFolders();
            ((void (__fastcall *)(struct IShellItem *, __int64, _QWORD))QueryInterface)(v3, 8LL, v5 == 0 ? 8 : 0);
            TopMargin = CProperTreeHost::GetTopMargin((CProperTreeHost *)this);
            if ( TopMargin )
            {
              v20 = 0LL;
              v7 = this[52];
              v8 = v7->lpVtbl->QueryInterface;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
              if ( ((int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v8)(
                     v7,
                     &GUID_9ec7d9b5_9a3a_4bef_a318_47f31fa0c34d,
                     &v20) >= 0 )
                ((void (__fastcall *)(struct IShellItem *, _QWORD))v20->lpVtbl->BindToHandler)(v20, TopMargin);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
            }
            if ( (int)CProperTreeHost::_LoadOrInitExpandedState(this) >= 0 )
            {
              LOBYTE(v9) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorerAccessibility_13531170>::GetImpl'::`2'::impl,
                v9);
              if ( (unsigned int)ShouldNavPaneShowAllFolders() )
                CProperTreeHost::PrependRoots(this);
              v10 = 3;
              if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)this) )
              {
                ppv = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                if ( SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                {
                  v11 = 3 - ((unsigned int)ShouldNavPaneShowAllFolders() != 0);
                  v12 = this[52];
                  GetAttributes = v12->lpVtbl->GetAttributes;
                  EnumFlags = CProperTreeHost::_GetEnumFlags(v14);
                  ((void (__fastcall *)(struct IShellItem *, void *, _QWORD, _QWORD, _QWORD))GetAttributes)(
                    v12,
                    ppv,
                    EnumFlags,
                    v11,
                    0LL);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
              }
              if ( !(unsigned int)ShouldNavPaneShowAllFolders() )
                CProperTreeHost::PrependRoots(this);
              CProperTreeHost::_AppendAppNodes((IUnknown **)this);
              if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)this) )
              {
                if ( (int)CProperTreeHost::_EnsureLibraries((void **)this) >= 0
                  && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[63]) )
                {
                  CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, this[63], 2LL);
                }
                ppv = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                if ( SHGetKnownFolderItem(
                       &FOLDERID_HomeGroup,
                       KF_FLAG_DEFAULT,
                       0LL,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppv) >= 0
                  && (*(unsigned int (__fastcall **)(void *, __int64, char *))(*(_QWORD *)ppv + 48LL))(
                       ppv,
                       0x100000LL,
                       v21)
                  && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, (struct IShellItem *)ppv) )
                {
                  CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, (struct IShellItem *)ppv, 2LL);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
              }
              v20 = 0LL;
              if ( !*((_BYTE *)this + 544) )
              {
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
                if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v16, (void **)&v20) >= 0 )
                {
                  if ( !(unsigned int)ShouldNavPaneExpandToCurrentFolder()
                    && !CProperTreeHost::GetInitialExpand((CProperTreeHost *)this)
                    && !CProperTreeHost::_IsRemovableAndNotInCFD((CProperTreeHost *)this, v20) )
                  {
                    v10 = 16;
                  }
                  v17 = CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v20, v10);
                  if ( v17 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x3E2,
                      (int)"shell\\shell32\\propertreehost.cpp",
                      (const char *)(unsigned int)v17);
                }
              }
              *((_BYTE *)this + 544) = 0;
              *((_BYTE *)this + 426) = 1;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
            }
          }
        }
      }
    }
  }
  DirectUI::Value::Release(v18);
}
