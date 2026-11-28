/*
 * XREFs of ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z @ 0x1802076F4
 * Callers:
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1801FF128 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z @ 0x18049ABD4 (-SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z.c)
 *     SHInvokeCommandOnDataObject @ 0x18059AB30 (SHInvokeCommandOnDataObject.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _InvokeCommandOnChildIDs(
        const WCHAR *pszPath,
        DWORD dwAttrb,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *const *a4,
        unsigned int a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF

  v7 = ((__int64 (__fastcall *)(struct IShellFolder *, const WCHAR *, _QWORD, const struct _ITEMID_CHILD *const *, GUID *, _QWORD, __int64 *))a3->lpVtbl->GetUIObjectOf)(
         a3,
         pszPath,
         a5,
         a4,
         &GUID_000214e4_0000_0000_c000_000000000046,
         0LL,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = SHInvokeCommandOnContextMenuEx(pszPath, dwAttrb);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
