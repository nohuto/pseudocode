/*
 * XREFs of ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18020D75C
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x1802049C0 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$Initialize@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIShellItem2@@@Z @ 0x180201D64 (--$Initialize@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAU.c)
 *     ??$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x180201E00 (--$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x18020DA40 (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18020DC9C (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByShellFolder(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  __int64 *ppv; // rax
  int inserted; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, const GUID *, GUID *, __int64 *); // rdi
  __int64 *v6; // rax
  const ITEMIDLIST *v7; // rbx
  IShellFolder *v8; // rsi
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v9; // rdi
  __int64 *v10; // rax
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v11; // rax
  __int64 v12; // rcx
  ITEMIDLIST *v13; // rcx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v14; // rcx
  ITEMIDLIST *v15; // rcx
  __int64 v16; // rcx
  IShellFolder *v17; // rcx
  __int64 v18; // rcx
  IShellFolder *psfParent; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v24; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int8 v25; // [rsp+98h] [rbp+38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+A0h] [rbp+40h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v27; // [rsp+A8h] [rbp+48h]

  v23 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v23);
  inserted = SHGetKnownFolderItem(
               &FOLDERID_AppsFolder,
               KF_FLAG_DONT_VERIFY,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)ppv);
  if ( inserted >= 0 )
  {
    psfParent = 0LL;
    v4 = v23;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL);
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&psfParent);
    inserted = v5(v4, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, v6);
    if ( inserted >= 0 )
    {
      v22 = 0LL;
      inserted = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psfParent->lpVtbl->EnumObjects)(
                   psfParent,
                   0LL,
                   64LL,
                   &v22);
      if ( inserted >= 0 )
      {
        pidl = 0LL;
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v22 + 24LL))(
                 v22,
                 1LL,
                 &pidl) )
          {
            break;
          }
          v7 = pidl;
          v8 = psfParent;
          v27 = 0LL;
          Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppInfo,>(&v24);
          v9 = v24;
          if ( v24 )
          {
            v21 = 0LL;
            v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v21);
            inserted = SHCreateItemWithParent(0LL, v8, v7, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v10);
            if ( inserted >= 0 )
            {
              inserted = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IShellItem2>(
                           (__int64)v9 + 32,
                           v21);
              if ( inserted >= 0 )
              {
                v11 = v9;
                v9 = 0LL;
                v24 = 0LL;
                v27 = v11;
              }
            }
            v12 = v21;
            if ( v21 )
            {
              v21 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          else
          {
            inserted = -2147024882;
          }
          if ( v9 )
          {
            v24 = 0LL;
            (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v9 + 16LL))(v9);
          }
          if ( inserted >= 0 )
          {
            v25 = 0;
            inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(this, v27, &v25);
            if ( inserted >= 0 )
            {
              if ( v25 )
                inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(this, v27);
            }
          }
          v13 = (ITEMIDLIST *)pidl;
          pidl = 0LL;
          CoTaskMemFree(v13);
          v14 = v27;
          if ( v27 )
          {
            v27 = 0LL;
            (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        while ( inserted >= 0 );
        v15 = (ITEMIDLIST *)pidl;
        pidl = 0LL;
        CoTaskMemFree(v15);
      }
      v16 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    v17 = psfParent;
    if ( psfParent )
    {
      psfParent = 0LL;
      ((void (__fastcall *)(IShellFolder *))v17->lpVtbl->Release)(v17);
    }
  }
  v18 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)inserted;
}
