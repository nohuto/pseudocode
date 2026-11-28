/*
 * XREFs of ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18017FEB0
 * Callers:
 *     ?Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18017FE20 (-Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18017EAE0 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x18017EBB4 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1801E36D0 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1801E3890 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetSite@CExecuteItem@@QEAAXPEAUIUnknown@@@Z @ 0x1801E45F4 (-SetSite@CExecuteItem@@QEAAXPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::LaunchImmersive(
        SystemSettings::DataModel *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // r8
  struct IUnknown *v7; // rdx
  __int64 v8; // rcx
  CSourceViewSizePreference *v9; // rcx
  CLauncherUIMode *v10; // rcx
  IShellItem *v11; // rcx
  __int64 v13; // [rsp+28h] [rbp-E0h] BYREF
  CLauncherUIMode *v14; // [rsp+30h] [rbp-D8h] BYREF
  CSourceViewSizePreference *v15; // [rsp+38h] [rbp-D0h] BYREF
  IShellItem *psi; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v17[5]; // [rsp+48h] [rbp-C0h] BYREF
  int v18; // [rsp+70h] [rbp-98h]
  void *ppv; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v20; // [rsp+F8h] [rbp-10h]
  __int128 v21; // [rsp+108h] [rbp+0h]
  char v22; // [rsp+118h] [rbp+10h]
  SystemSettings::DataModel *v23; // [rsp+148h] [rbp+40h] BYREF

  v23 = this;
  v4 = -2147024809;
  if ( a2 )
  {
    psi = 0LL;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&psi);
    v4 = SHCreateItemFromParsingName(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v5);
    if ( v4 >= 0 )
    {
      v14 = 0LL;
      LODWORD(v13) = 1;
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v14, &v13);
      if ( v4 >= 0 )
      {
        v15 = 0LL;
        LODWORD(v13) = 2;
        v4 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>(
               &v15,
               (int *)&v13,
               v6,
               (__int64 *)&v23);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(CLauncherUIMode *, CSourceViewSizePreference *))(*(_QWORD *)v14 + 24LL))(v14, v15);
          SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
          memset_0(v17, 0, 0x68uLL);
          v17[0] = 0x400000000000068LL;
          v18 = 1;
          v21 = 0LL;
          v20 = 0LL;
          v22 = 0;
          if ( v14 )
            v7 = (struct IUnknown *)((char *)v14 + 40);
          else
            v7 = 0LL;
          CExecuteItem::SetSite((CExecuteItem *)v17, v7);
          v17[1] = v23;
          v4 = CExecuteItem::Execute((CExecuteItem *)v17);
          v8 = v20;
          *(_QWORD *)&v20 = 0LL;
          if ( v8 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          CExecuteItem::~CExecuteItem((CExecuteItem *)v17);
        }
        v9 = v15;
        if ( v15 )
        {
          v15 = 0LL;
          (*(void (__fastcall **)(CSourceViewSizePreference *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      v10 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(CLauncherUIMode *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    v11 = psi;
    if ( psi )
    {
      psi = 0LL;
      ((void (__fastcall *)(IShellItem *))v11->lpVtbl->Release)(v11);
    }
  }
  return (unsigned int)v4;
}
