/*
 * XREFs of ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x1805BA7B4
 * Callers:
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::operator() @ 0x1805B7AC4 (_lambda_25feb5b8ee00e31cdaac67928aa52910_--operator().c)
 * Callees:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18001EF54 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1800221B8 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18006C884 (--1CExecuteItem@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800E1BA4 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180297AA0 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805BA1FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z @ 0x1806AA17C (-SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1806AAD70 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z @ 0x1806AAE6C (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall _ExecuteItemCommand(
        struct IUnknown *a1,
        struct IShellItem *a2,
        IUnknown *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *psz,
        unsigned int a6,
        const struct ExecuteItemCommandLaunchProperties *a7)
{
  HMONITOR v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  IUnknown *v13; // rbx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *v17[13]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR pszDst[72]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v19[3]; // [rsp+F0h] [rbp-10h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v17, a2);
  HIDWORD(v17[0]) = a6 & 0x54908500 | HIDWORD(v17[0]) & ~(a6 & 0x54908500);
  if ( a3 )
  {
    v17[1] = a3;
    v10 = MonitorFromWindow((HWND)a3, 1u);
    CExecuteItem::SetInvokePointFromMonitor((CExecuteItem *)v17, v10);
  }
  if ( a4 )
  {
    SHUnicodeToAnsi(a4, pszDst, 64);
    v17[2] = (IUnknown *)pszDst;
  }
  if ( psz )
  {
    HIDWORD(v17[0]) |= 0x4000u;
    SHStrDupW(psz, &ppwsz);
    v17[9] = (IUnknown *)ppwsz;
  }
  punk = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u);
  v11 = *((_DWORD *)a7 + 4);
  if ( !v11 || v11 == 3 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    GetConnectedSearchPaneLauncherMode(a1, *(HWND *)a7, *((HWND *)a7 + 1), &punk);
  }
  else if ( v11 == 1 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    GetConnectedSearchResultsLauncherMode(a1, *((HWND *)a7 + 1), &punk);
  }
  else
  {
    v16[0] = 0LL;
    v14 = 2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v16);
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                v16,
                &v14) >= 0 )
    {
      if ( v16[0] )
        v12 = v16[0] + 40;
      else
        v12 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)&punk, v12);
      IUnknown_SetSite(punk, a1);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v16);
  }
  v13 = punk;
  SafeRelease<IUnknown>(v19);
  if ( v13 )
    ((void (__fastcall *)(IUnknown *, GUID *, __int64 *))v13->lpVtbl->QueryInterface)(
      v13,
      &GUID_00000000_0000_0000_c000_000000000046,
      v19);
  CExecuteItem::Execute(v17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  CExecuteItem::~CExecuteItem((LPVOID *)v17);
}
