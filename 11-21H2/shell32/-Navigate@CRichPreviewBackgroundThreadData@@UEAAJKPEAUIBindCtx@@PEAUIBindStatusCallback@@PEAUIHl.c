/*
 * XREFs of ?Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHlink@@@Z @ 0x18052F260
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRichPreviewBackgroundThreadData::Navigate(
        CRichPreviewBackgroundThreadData *this,
        __int64 a2,
        struct IBindCtx *a3,
        struct IBindStatusCallback *a4,
        struct IHlink *a5)
{
  signed int Error; // ebx
  const WCHAR *v6; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-51h] BYREF
  int v9; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v10; // [rsp+A8h] [rbp+27h] BYREF
  BSTR bstrString; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v12; // [rsp+B8h] [rbp+37h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp+3Fh] BYREF

  v13 = 0LL;
  Error = ((__int64 (__fastcall *)(struct IHlink *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *), _QWORD))a5->lpVtbl->GetMonikerReference)(
            a5,
            0LL,
            &v13,
            0LL);
  if ( Error >= 0 )
  {
    v12 = 0LL;
    Error = (**v13)(v13, &GUID_a158a630_ed6f_45fb_b987_f68676f57752, &v12);
    if ( Error >= 0 )
    {
      v10 = 0LL;
      Error = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v10);
      if ( Error >= 0 )
      {
        bstrString = 0LL;
        Error = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v10 + 56LL))(v10, &bstrString);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 192LL))(v10, &v9);
          if ( Error >= 0 )
          {
            if ( v9 == 2 || v9 == 11 )
            {
              Error = 0;
              pExecInfo.cbSize = 112;
              pExecInfo.hwnd = 0LL;
              pExecInfo.lpVerb = 0LL;
              v6 = &pszStart;
              if ( bstrString )
                v6 = bstrString;
              pExecInfo.lpFile = v6;
              *(_OWORD *)&pExecInfo.lpParameters = 0LL;
              pExecInfo.nShow = 1;
              *(_OWORD *)&pExecInfo.hInstApp = 0LL;
              memset(&pExecInfo.hkeyClass, 0, 32);
              pExecInfo.lpClass = L"http";
              pExecInfo.fMask = 1048577;
              if ( !ShellExecuteExW(&pExecInfo) )
                Error = ResultFromKnownLastError();
            }
            else
            {
              Error = -2147467259;
            }
          }
        }
        SysFreeString(bstrString);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
  return (unsigned int)Error;
}
