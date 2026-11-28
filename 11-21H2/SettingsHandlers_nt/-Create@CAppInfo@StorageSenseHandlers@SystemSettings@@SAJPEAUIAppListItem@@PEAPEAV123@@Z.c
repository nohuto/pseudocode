/*
 * XREFs of ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180203594
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18020D2D4 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$Initialize@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIShellItem2@@@Z @ 0x180201D64 (--$Initialize@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAU.c)
 *     ??$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x180201E00 (--$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::Create(
        struct IAppListItem *a1,
        struct SystemSettings::StorageSenseHandlers::CAppInfo **a2)
{
  HSTRING *v4; // rdi
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING *); // r14
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(struct IAppListItem *, GUID *, __int64 *); // rbx
  __int64 *v11; // rax
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v12; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+68h] [rbp+48h] BYREF
  __int64 v16; // [rsp+70h] [rbp+50h] BYREF
  HSTRING *v17; // [rsp+78h] [rbp+58h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppInfo,>(&v17);
  v4 = v17;
  if ( v17 )
  {
    v16 = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v16);
    if ( v5 >= 0 )
    {
      v15 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v15);
      if ( v5 >= 0 )
      {
        v6 = v15;
        v7 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 72LL);
        WindowsDeleteString(v4[16]);
        v4[16] = 0LL;
        v5 = v7(v6, v4 + 16);
      }
      v8 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    v9 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v5 >= 0 )
    {
      v15 = 0LL;
      v10 = *(__int64 (__fastcall **)(struct IAppListItem *, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL);
      v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v15);
      v5 = v10(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v11);
      if ( v5 >= 0 )
      {
        v5 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IShellItem2>((__int64)(v4 + 4), v15);
        if ( v5 >= 0 )
        {
          v12 = (struct SystemSettings::StorageSenseHandlers::CAppInfo *)v4;
          v4 = 0LL;
          v17 = 0LL;
          *a2 = v12;
        }
      }
      v13 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    (*((void (__fastcall **)(HSTRING *))*v4 + 2))(v4);
  return (unsigned int)v5;
}
