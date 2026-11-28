/*
 * XREFs of ?Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B5230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHistoryCommand::Invoke(CHistoryCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT Error; // ebx
  LPITEMIDLIST v4; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp+37h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp+3Fh] BYREF

  punk = 0LL;
  Error = -2147024809;
  if ( a2 )
  {
    Error = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(
              a2,
              0LL,
              &punk);
    if ( Error >= 0 )
    {
      ppidl = 0LL;
      Error = SHGetIDListFromObject(punk, &ppidl);
      if ( Error >= 0 )
      {
        pExecInfo.cbSize = 112;
        pExecInfo.fMask = 12;
        pExecInfo.hwnd = 0LL;
        pExecInfo.lpVerb = L"properties";
        pExecInfo.lpFile = 0LL;
        pExecInfo.lpParameters = L"Previous Versions";
        pExecInfo.lpDirectory = 0LL;
        pExecInfo.nShow = 1;
        pExecInfo.hInstApp = 0LL;
        pExecInfo.lpIDList = ppidl;
        memset(&pExecInfo.lpClass, 0, 20);
        *(_OWORD *)&pExecInfo.hIcon = 0LL;
        if ( !ShellExecuteExW(&pExecInfo) )
          Error = ResultFromKnownLastError();
      }
      v4 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v4);
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
  return (unsigned int)Error;
}
