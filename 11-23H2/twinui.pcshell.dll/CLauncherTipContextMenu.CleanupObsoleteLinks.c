/*
 * XREFs of ?CleanupObsoleteLinks@CLauncherTipContextMenu@@AEAAJXZ
 * Callers:
 *     CLauncherTipContextMenu::RunMigrationTasksAsyncHelper$_ResumeCoro$1
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXDeleteFileHang_40463712@@@details@wil@@QEAA_NXZ
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z
 *     ?GetPropStoreForLink@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@AEAVCPropertyStoreHelper@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z
 *     ?RemoveIfObsoleteLink@CLauncherTipContextMenu@@AEAA_NPEAUIShellItem2@@K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CLauncherTipContextMenu::CleanupObsoleteLinks(CLauncherTipContextMenu *this)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  HRESULT v3; // eax
  struct IShellItem2 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  CLauncherTipContextMenu *v8; // rcx
  int v9; // edi
  int v10; // esi
  CLauncherTipContextMenu *v11; // rcx
  const WCHAR *v12; // rcx
  CLauncherTipContextMenu *v13; // rcx
  const WCHAR *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  struct IShellItem *v19; // [rsp+30h] [rbp-29h] BYREF
  struct IShellItem *ppv; // [rsp+38h] [rbp-21h] BYREF
  IShellItem *psiParent; // [rsp+40h] [rbp-19h] BYREF
  const WCHAR *v22; // [rsp+48h] [rbp-11h] BYREF
  char *v23; // [rsp+50h] [rbp-9h] BYREF
  __int64 v24; // [rsp+58h] [rbp-1h] BYREF
  __int64 v25; // [rsp+60h] [rbp+7h]
  char *v26; // [rsp+70h] [rbp+17h] BYREF
  __int64 v27; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  CLauncherTipContextMenu *v30; // [rsp+C0h] [rbp+67h] BYREF
  int v31; // [rsp+C8h] [rbp+6Fh] BYREF
  unsigned int v32; // [rsp+D0h] [rbp+77h] BYREF
  struct IShellItem2 *v33; // [rsp+D8h] [rbp+7Fh] BYREF

  v30 = this;
  psiParent = 0LL;
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&psiParent);
  v1 = SHGetKnownFolderItem(
         &FOLDERID_LocalAppData,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psiParent);
  v2 = v1;
  if ( v1 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
    v3 = SHCreateItemFromRelativeName(
           psiParent,
           L"Microsoft\\Windows\\WinX",
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&ppv);
    v2 = v3;
    if ( v3 >= 0 )
    {
      CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&v26, ppv, 32);
      v2 = (unsigned int)v26;
      if ( (int)v26 >= 0 )
      {
        v19 = 0LL;
        while ( 1 )
        {
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v19);
          if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&v26, (struct IShellItem2 **)&v19) )
          {
            v2 = 0;
            goto LABEL_34;
          }
          CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&v23, v19, 64);
          v2 = (unsigned int)v23;
          if ( (int)v23 < 0 )
          {
            break;
          }
          v33 = 0LL;
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v33);
            if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&v23, &v33) )
            {
              break;
            }
            v4 = v33;
            if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, int *))v33->lpVtbl->GetAttributes)(
                   v33,
                   0x10000LL,
                   &v31) >= 0
              && (v31 & 0x10000) != 0 )
            {
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXDeleteFileHang_40463712>::__private_IsEnabled(
                     `wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXDeleteFileHang_40463712>::GetImpl'::`2'::impl,
                     v5,
                     v6,
                     v7) )
              {
                v9 = 0;
                LODWORD(v30) = 0;
                v10 = -2147467259;
                v22 = 0LL;
                if ( (int)CLauncherTipContextMenu::GetPropStoreForLink(v8, v4, (struct CPropertyStoreHelper *)&v22) >= 0 )
                {
                  v10 = CLauncherTipContextMenu::_CheckLinkHash(
                          v11,
                          (const struct CPropertyStoreHelper *)&v22,
                          (unsigned int *)&v30);
                  v9 = (int)v30;
                }
                v12 = v22;
                if ( v22 )
                {
                  (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v22 + 16LL))(v22);
                }
                if ( v10 >= 0 )
                {
                  CLauncherTipContextMenu::RemoveIfObsoleteLink(v12, v4, v9);
                }
              }
              else
              {
                v30 = 0LL;
                if ( (int)CLauncherTipContextMenu::GetPropStoreForLink(v8, v4, (struct CPropertyStoreHelper *)&v30) >= 0
                  && (int)CLauncherTipContextMenu::_CheckLinkHash(v13, (const struct CPropertyStoreHelper *)&v30, &v32) >= 0 )
                {
                  CLauncherTipContextMenu::RemoveIfObsoleteLink(v14, v4, v32);
                }
                if ( v30 )
                {
                  (*(void (__fastcall **)(CLauncherTipContextMenu *))(*(_QWORD *)v30 + 16LL))(v30);
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v33);
          v15 = v25;
          v25 = 0LL;
          if ( v15 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          SafeRelease<IShellItem>(&v24);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          487LL,
          (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
          (const char *)(unsigned int)v23);
        v16 = v25;
        v25 = 0LL;
        if ( v16 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        SafeRelease<IShellItem>(&v24);
LABEL_34:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v19);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          481LL,
          (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
          (const char *)(unsigned int)v26);
      }
      v17 = v28;
      v28 = 0LL;
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      SafeRelease<IShellItem>(&v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        477LL,
        (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
        (const char *)(unsigned int)v3);
    }
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      474LL,
      (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
      (const char *)(unsigned int)v1);
  }
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&psiParent);
  return v2;
}
