/*
 * XREFs of SHLimitInputEdit
 * Callers:
 *     ?FindTheEditBox@@YAHPEAUHWND__@@_J@Z
 *     SHBeginLabelEdit
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHLimitInputEditChars
 */

HRESULT __stdcall SHLimitInputEdit(HWND hwndEdit, IShellFolder *psf)
{
  HRESULT v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPVOID v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v3 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, __int64 *))psf->lpVtbl->QueryInterface)(
         psf,
         &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
         &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *, LPVOID *))(*(_QWORD *)v7 + 24LL))(v7, &pv, &v6);
    if ( v3 >= 0 )
    {
      v3 = SHLimitInputEditChars(hwndEdit, (LPCWSTR)pv, (const WCHAR *)v6);
      CoTaskMemFree(pv);
      CoTaskMemFree(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
