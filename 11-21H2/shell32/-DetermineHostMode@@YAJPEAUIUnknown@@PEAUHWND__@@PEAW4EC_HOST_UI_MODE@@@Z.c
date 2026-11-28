/*
 * XREFs of ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1805F908C
 * Callers:
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1805F91A0 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1805F92B8 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DetermineHostMode(IUnknown *punk, HWND a2, enum EC_HOST_UI_MODE *a3)
{
  __int64 *v6; // rbx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, GUID *, __int64 *); // rdi
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12[4]; // [rsp+28h] [rbp-20h] BYREF

  v12[0] = 0LL;
  *(_DWORD *)a3 = 2;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)v12, &v11);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_URLExecutionContext,
         &GUID_00000000_0000_0000_c000_000000000046,
         (void **)v6) < 0 )
  {
    v9 = 0;
  }
  else
  {
    v7 = v12[0];
    v11 = 0LL;
    v8 = **(int (__fastcall ***)(__int64, GUID *, __int64 *))v12[0];
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v11);
    if ( v8(v7, &GUID_f88ddd9c_e19f_4ffb_9bf7_6199f8e45940, &v11) < 0
      || (v9 = (*(__int64 (__fastcall **)(__int64, HWND, enum EC_HOST_UI_MODE *))(*(_QWORD *)v11 + 24LL))(v11, a2, a3),
          v9 < 0) )
    {
      *(_DWORD *)a3 = 2;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
  return (unsigned int)v9;
}
