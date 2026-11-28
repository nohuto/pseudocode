/*
 * XREFs of ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z @ 0x18050E088
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18050EB50 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHFindLinkTarget(HWND a1, struct IShellLinkW *a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))a2->lpVtbl->Resolve)(a2, a1, 0LL);
  if ( !v3 )
  {
    v3 = ((__int64 (__fastcall *)(struct IShellLinkW *, LPVOID *))a2->lpVtbl->GetIDList)(a2, &pv);
    if ( pv )
    {
      v3 = STORAGE_SHOpenFolderAndSelectItems((LPCITEMIDLIST)pv, 0, 0LL, 0);
      CoTaskMemFree(pv);
    }
    if ( v3 >= 0 )
      return 0;
  }
  return (unsigned int)v3;
}
