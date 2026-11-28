/*
 * XREFs of AccessibleSubWndProc_RunDlgEditAccessible_ @ 0x180110F00
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x180093B34 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800E1C4C (DefSubclassProc.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RunDlgEditAccessible@@QEAA@PEAUIAccessible@@_K@Z @ 0x180111124 (--0RunDlgEditAccessible@@QEAA@PEAUIAccessible@@_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall AccessibleSubWndProc_RunDlgEditAccessible_(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  RunDlgEditAccessible *v10; // rax
  IUnknown *v11; // rdi
  LONG_PTR v12; // rbx
  void *ppvObject; // [rsp+28h] [rbp-40h] BYREF

  if ( uMsg == 2 )
  {
    RemoveWindowSubclass(hWnd, AccessibleSubWndProc_RunDlgEditAccessible_, uIdSubclass);
  }
  else if ( uMsg == 61 && (_DWORD)lParam == -4 )
  {
    ppvObject = 0LL;
    if ( CreateStdAccessibleObject(hWnd, -4, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject) >= 0 )
    {
      if ( ppvObject )
      {
        v10 = (RunDlgEditAccessible *)operator new(uMsg + 27, (const struct std::nothrow_t *)&std::nothrow);
        v11 = v10
            ? (IUnknown *)RunDlgEditAccessible::RunDlgEditAccessible(v10, (struct IAccessible *)ppvObject, dwRefData)
            : 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
        if ( v11 )
        {
          v12 = LresultFromObject(&IID_IAccessible, wParam, v11);
          ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
          return v12;
        }
      }
    }
  }
  return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}
