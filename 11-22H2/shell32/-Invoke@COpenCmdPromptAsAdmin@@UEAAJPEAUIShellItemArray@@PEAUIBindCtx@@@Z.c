/*
 * XREFs of ?Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180447E40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ShellExecuteW @ 0x18005D800 (ShellExecuteW.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x1804485E0 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COpenCmdPromptAsAdmin::Invoke(
        COpenCmdPromptAsAdmin *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int CmdApplicationAndParams; // ebx
  const WCHAR *v5; // rdx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown *v8; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR lpParameters; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-10h] BYREF

  CmdApplicationAndParams = -2147418113;
  if ( a2 )
  {
    v10 = 0LL;
    CmdApplicationAndParams = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64 *))a2->lpVtbl->EnumItems)(
                                a2,
                                &v10);
    if ( CmdApplicationAndParams >= 0 )
    {
      v8 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, _BYTE *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 1LL,
                 &v8,
                 v11) )
      {
        pv = 0LL;
        lpParameters = 0LL;
        CoTaskMemFree(0LL);
        CoTaskMemFree(pv);
        CmdApplicationAndParams = COpenCmdPromptAsAdmin::_GetCmdApplicationAndParams(
                                    (COpenCmdPromptAsAdmin *)((char *)this - 16),
                                    (struct IShellItem *)v8,
                                    (unsigned __int16 **)&pv,
                                    (unsigned __int16 **)&lpParameters);
        if ( CmdApplicationAndParams >= 0 )
        {
          v5 = 0LL;
          if ( !*((_BYTE *)this + 96) )
            v5 = L"runas";
          ShellExecuteW(0LL, v5, (LPCWSTR)pv, lpParameters, 0LL, 5);
        }
        ATL::AtlComPtrAssign(&v8, 0LL);
        CoTaskMemFree((LPVOID)lpParameters);
        CoTaskMemFree(pv);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  }
  return (unsigned int)CmdApplicationAndParams;
}
