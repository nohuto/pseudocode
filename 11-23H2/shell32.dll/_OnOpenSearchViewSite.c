/*
 * XREFs of ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     ResultFromKnownLastError
 *     ShellExecuteExW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _OnOpenSearchViewSite(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int OpenSearchUrl; // edi
  WCHAR *v5; // rbx
  HWND phwnd; // [rsp+20h] [rbp-59h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-49h] BYREF
  int v9; // [rsp+A0h] [rbp+27h] BYREF
  IUri *ppURI; // [rsp+A8h] [rbp+2Fh] BYREF
  LPCWSTR pwzURI; // [rsp+B0h] [rbp+37h] BYREF

  pwzURI = 0LL;
  OpenSearchUrl = GetOpenSearchUrl(a2, a1, (unsigned __int16 **)&pwzURI);
  v5 = (WCHAR *)pwzURI;
  if ( OpenSearchUrl >= 0 )
  {
    ppURI = 0LL;
    OpenSearchUrl = CreateUri(pwzURI, 0, 0LL, &ppURI);
    if ( OpenSearchUrl >= 0 )
    {
      if ( ((int (__fastcall *)(IUri *, int *))ppURI->lpVtbl->GetScheme)(ppURI, &v9) >= 0 && (v9 == 2 || v9 == 11) )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        GetWindowFromSite(a1, &phwnd);
        pExecInfo.hwnd = phwnd;
        pExecInfo.nShow = 1;
        pExecInfo.lpFile = v5;
        pExecInfo.lpClass = L"http";
        pExecInfo.fMask = 1;
        if ( ShellExecuteExW(&pExecInfo) )
        {
          OpenSearchUrl = 0;
        }
        else
        {
          OpenSearchUrl = ResultFromKnownLastError();
        }
      }
      else
      {
        OpenSearchUrl = -2147024891;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppURI);
  }
  CoTaskMemFree(v5);
  return (unsigned int)OpenSearchUrl;
}
