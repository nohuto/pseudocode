/*
 * XREFs of ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z
 * Callers:
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::operator()
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z
 *     ??1CExecuteItem@@QEAA@XZ
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall _ExecuteItemCommand(
        struct IUnknown *a1,
        struct IShellItem *a2,
        HWND a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *psz,
        unsigned int a6,
        const struct ExecuteItemCommandLaunchProperties *a7)
{
  __int64 v10; // r8
  int *v11; // r9
  HMONITOR v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  IUnknown *v15; // rbx
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-BCh]
  HWND v21; // [rsp+48h] [rbp-B8h]
  CHAR *v22; // [rsp+50h] [rbp-B0h]
  LPWSTR v23; // [rsp+88h] [rbp-78h]
  CHAR pszDst[72]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v25[3]; // [rsp+F0h] [rbp-10h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v19, a2);
  v20 = a6 & 0x54908500 | v20 & ~(a6 & 0x54908500);
  if ( a3 )
  {
    v21 = a3;
    v12 = MonitorFromWindow(a3, 1u);
    CExecuteItem::SetInvokePointFromMonitor((CExecuteItem *)v19, v12);
  }
  if ( a4 )
  {
    SHUnicodeToAnsi(a4, pszDst, 64);
    v22 = pszDst;
  }
  if ( psz )
  {
    v20 |= 0x4000u;
    SHStrDupW(psz, &ppwsz);
    v23 = ppwsz;
  }
  punk = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    v10,
    v11);
  v13 = *((_DWORD *)a7 + 4);
  if ( !v13 || v13 == 3 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    GetConnectedSearchPaneLauncherMode(a1, *(HWND *)a7, *((HWND *)a7 + 1), &punk);
  }
  else if ( v13 == 1 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    GetConnectedSearchResultsLauncherMode(a1, *((HWND *)a7 + 1), &punk);
  }
  else
  {
    v18[0] = 0LL;
    v16 = 2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v18);
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                v18,
                &v16) >= 0 )
    {
      if ( v18[0] )
      {
        v14 = v18[0] + 40;
      }
      else
      {
        v14 = 0LL;
      }
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)&punk, v14);
      IUnknown_SetSite(punk, a1);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v18);
  }
  v15 = punk;
  SafeRelease<IUnknown>(v25);
  if ( v15 )
  {
    ((void (__fastcall *)(IUnknown *, GUID *, __int64 *))v15->lpVtbl->QueryInterface)(
      v15,
      &GUID_00000000_0000_0000_c000_000000000046,
      v25);
  }
  CExecuteItem::Execute((CExecuteItem *)v19);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  CExecuteItem::~CExecuteItem((CExecuteItem *)v19);
}
