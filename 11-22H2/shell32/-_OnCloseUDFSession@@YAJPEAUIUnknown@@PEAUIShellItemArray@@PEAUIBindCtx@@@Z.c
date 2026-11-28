/*
 * XREFs of ?_OnCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805C5650
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1802604A8 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 */

__int64 __fastcall _OnCloseUDFSession(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3, __int64 a4)
{
  return SHInvokeCommandOnPidl((HWND)a1[1].lpVtbl, (DWORD)a1[3].lpVtbl, (LPCITEMIDLIST)a1[2].lpVtbl, a4, "closeSession");
}
