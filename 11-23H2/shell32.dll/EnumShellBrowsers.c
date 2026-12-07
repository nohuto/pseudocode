/*
 * XREFs of EnumShellBrowsers
 * Callers:
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 *     OpenFolderIfNotAlreadyOpen
 *     RefreshBrowserLayout
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b0e8c652a4ef6a264afd78af9ef2cda___::Run
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_726a8736f85bbeacf86600fa30a1e339___::Run
 * Callees:
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall EnumShellBrowsers(__int64 (__fastcall *a1)(LONGLONG, __int64), __int64 a2)
{
  HRESULT Instance; // edi
  char v5; // bl
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+18h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+20h] BYREF

  punk = 0LL;
  Instance = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    ppvOut = 0LL;
    Instance = IUnknown_QueryService(
                 punk,
                 (const GUID *const)&SID_DesktopShellWindows,
                 &GUID_00020404_0000_0000_c000_000000000046,
                 &ppvOut);
    if ( Instance >= 0 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(void *, __int64, VARIANTARG *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               1LL,
               &pvarg) )
        {
          break;
        }
        v5 = a1(pvarg.llVal, a2);
        VariantClear(&pvarg);
      }
      while ( v5 );
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&punk);
  return (unsigned int)Instance;
}
