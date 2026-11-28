/*
 * XREFs of ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029FD08
 * Callers:
 *     SHLaunchSearch @ 0x1802A6160 (SHLaunchSearch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180297AA0 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ?IsSavedSearchScope@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029AE24 (-IsSavedSearchScope@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetQueryText@@YAJPEAUIUnknown@@PEAUISearchProtocolUrl@@@Z @ 0x1802A0998 (-_SetQueryText@@YAJPEAUIUnknown@@PEAUISearchProtocolUrl@@@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x1802A0ACC (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _LaunchSearch(HWND a1, struct IUnknown *a2, const ITEMIDLIST *a3)
{
  int Instance; // ebx
  __int64 v8; // [rsp+40h] [rbp-69h] BYREF
  LPVOID v9; // [rsp+48h] [rbp-61h] BYREF
  struct ISearchProtocolUrl *ppv; // [rsp+50h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-51h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-49h] BYREF

  Instance = CoCreateInstance(
               &GUID_07398dcf_2e0b_4ece_99dd_56b262db948b,
               0LL,
               1u,
               &GUID_09bc8657_d9b4_4267_a2ba_39e348fb0f4e,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    if ( (unsigned int)IsSavedSearchScope((const struct _ITEMIDLIST_ABSOLUTE *)a3) )
    {
      Instance = _SetSearchInfoFromSavedSearch(a3, ppv);
    }
    else
    {
      Instance = CoCreateInstance(
                   &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                   0LL,
                   1u,
                   &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                   &v9);
      if ( Instance < 0 )
      {
LABEL_25:
        (*(void (__fastcall **)(struct ISearchProtocolUrl *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)Instance;
      }
      if ( !a3 )
        a3 = &c_idlDesktop;
      Instance = (*(__int64 (__fastcall **)(LPVOID, const ITEMIDLIST *, __int64))(*(_QWORD *)v9 + 48LL))(v9, a3, 1LL);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                     v9,
                     &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                     &v8);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v8 + 24LL))(v8, pv);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(struct ISearchProtocolUrl *, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(
                         ppv,
                         v8,
                         0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( Instance >= 0 )
    {
      Instance = _SetQueryText(a2, ppv);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(struct ISearchProtocolUrl *, const wchar_t *, LPVOID *))(*(_QWORD *)ppv + 72LL))(
                     ppv,
                     L"search",
                     &pv);
        if ( Instance >= 0 )
        {
          pExecInfo.cbSize = 112;
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.hwnd = a1;
          pExecInfo.nShow = 1;
          pExecInfo.lpFile = (LPCWSTR)pv;
          v8 = 0LL;
          LODWORD(v9) = 0;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
          Instance = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                       &v8,
                       (int *)&v9);
          if ( Instance >= 0 )
          {
            pExecInfo.fMask = 0x8000000;
            if ( v8 )
              pExecInfo.hInstApp = (HINSTANCE)(v8 + 40);
            else
              pExecInfo.hInstApp = 0LL;
            if ( ShellExecuteExW(&pExecInfo) )
              Instance = 0;
            else
              Instance = ResultFromKnownLastError();
          }
          CoTaskMemFree(pv);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
        }
      }
    }
    goto LABEL_25;
  }
  return (unsigned int)Instance;
}
