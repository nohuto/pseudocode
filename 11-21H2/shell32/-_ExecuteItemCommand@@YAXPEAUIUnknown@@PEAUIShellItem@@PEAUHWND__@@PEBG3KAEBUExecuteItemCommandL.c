/*
 * XREFs of ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x180522E04
 * Callers:
 *     _lambda_d152124dac106211dc9ff3d7543c117b_::operator() @ 0x180520594 (_lambda_d152124dac106211dc9ff3d7543c117b_--operator().c)
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18002E068 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18002E0E0 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18002E7DC (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800EB8F0 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180255198 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z @ 0x1805F85D8 (-SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1805F91A0 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1805F92B8 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall _ExecuteItemCommand(
        struct IUnknown *a1,
        struct IShellItem *a2,
        IUnknown *hwnd,
        PCWSTR pwszSrc,
        LPCWSTR psz,
        unsigned int a6,
        const struct ExecuteItemCommandLaunchProperties *a7)
{
  HMONITOR v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  IUnknown *v14; // rbx
  int v15; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *v18[13]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR pszDst[72]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v20[3]; // [rsp+F0h] [rbp-10h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v18, a2);
  HIDWORD(v18[0]) = a6 & 0x54908500 | HIDWORD(v18[0]) & ~(a6 & 0x54908500);
  if ( hwnd )
  {
    v18[1] = hwnd;
    v11 = MonitorFromWindow((HWND)hwnd, 1u);
    CExecuteItem::SetInvokePointFromMonitor((CExecuteItem *)v18, v11);
  }
  if ( pwszSrc )
  {
    SHUnicodeToAnsi(pwszSrc, pszDst, 64);
    v18[2] = (IUnknown *)pszDst;
  }
  if ( psz )
  {
    HIDWORD(v18[0]) |= 0x4000u;
    SHStrDupW(psz, &ppwsz);
    v18[9] = (IUnknown *)ppwsz;
  }
  punk = 0LL;
  v12 = *((_DWORD *)a7 + 4);
  if ( !v12 || v12 == 3 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    GetConnectedSearchPaneLauncherMode(a1, *(HWND *)a7, *((HWND *)a7 + 1), &punk);
  }
  else if ( v12 == 1 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    GetConnectedSearchResultsLauncherMode(a1, *((HWND *)a7 + 1), a2, &punk);
  }
  else
  {
    v17[0] = 0LL;
    v15 = 2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v17);
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                v17,
                &v15) >= 0 )
    {
      if ( v17[0] )
        v13 = v17[0] + 40;
      else
        v13 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)&punk, v13);
      IUnknown_SetSite(punk, a1);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v17);
  }
  v14 = punk;
  SafeRelease<IUnknown>(v20);
  if ( v14 )
    ((void (__fastcall *)(IUnknown *, GUID *, __int64 *))v14->lpVtbl->QueryInterface)(
      v14,
      &GUID_00000000_0000_0000_c000_000000000046,
      v20);
  CExecuteItem::Execute(v18);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  CExecuteItem::~CExecuteItem((LPVOID *)v18);
}
