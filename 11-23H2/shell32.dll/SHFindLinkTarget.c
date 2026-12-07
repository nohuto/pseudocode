/*
 * XREFs of ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
      v3 = STORAGE_SHOpenFolderAndSelectItems((__int64)pv, 0LL, 0LL, 0LL);
      CoTaskMemFree(pv);
    }
    if ( v3 >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v3;
}
