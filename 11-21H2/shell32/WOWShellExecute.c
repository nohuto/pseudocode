/*
 * XREFs of WOWShellExecute @ 0x180217830
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800A8754 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800A9070 (-Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x1800AB7F0 (-Release@CShellExecute@@UEAAKXZ.c)
 *     ??0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z @ 0x1800AB838 (--0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x1802158D4 (-Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WOWShellExecute(
        HWND a1,
        const CHAR *a2,
        const CHAR *a3,
        const CHAR *a4,
        const CHAR *a5,
        int a6,
        unsigned int (*a7)(const char *, unsigned __int16, const char *))
{
  const CHAR *v7; // rax
  __int64 hInstApp; // rdi
  CShellExecute *v9; // rax
  IUnknown *v10; // rax
  CShellExecute *v11; // rbx
  struct _SHELLEXECUTEINFOA v13; // [rsp+20h] [rbp-E0h] BYREF
  struct _SHELLEXECUTEINFOW v14; // [rsp+90h] [rbp-70h] BYREF
  HLOCAL hMem[2]; // [rsp+100h] [rbp+0h]

  v13.cbSize = 112;
  v13.fMask = 5376;
  v13.hwnd = a1;
  v13.lpVerb = a2;
  v13.lpFile = a3;
  v7 = byte_18067EDF8;
  if ( a4 )
    v7 = a4;
  v13.lpParameters = v7;
  v13.lpDirectory = a5;
  v13.nShow = a6;
  memset(&v13.hInstApp, 0, 56);
  hInstApp = 8LL;
  *(_OWORD *)hMem = 0LL;
  memset_0(&v14, 0, sizeof(v14));
  if ( (unsigned int)CSEIThunkW::Thunk((CSEIThunkW *)&v14, &v13) )
  {
    v9 = (CShellExecute *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = (IUnknown *)CShellExecute::CShellExecute(v9, 0LL, a7);
      v11 = (CShellExecute *)v10;
      if ( v10 )
      {
        CShellExecute::ExecuteNormal(v10, &v14);
        CShellExecute::Finalize(v11, &v14);
        hInstApp = (__int64)v14.hInstApp;
        CShellExecute::Release(v11);
      }
    }
  }
  LocalFree(hMem[0]);
  LocalFree(hMem[1]);
  return hInstApp;
}
