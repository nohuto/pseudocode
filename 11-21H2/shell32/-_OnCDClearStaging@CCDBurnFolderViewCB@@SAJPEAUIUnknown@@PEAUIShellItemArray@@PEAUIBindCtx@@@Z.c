/*
 * XREFs of ?_OnCDClearStaging@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803CD850
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1801FF128 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x1803CC9D0 (-GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::_OnCDClearStaging(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  const ITEMIDLIST *IDListRoot; // rax
  __int64 v5; // r9

  IDListRoot = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot((CCDBurnFolder *)a1[11].lpVtbl);
  return SHInvokeCommandOnPidl((HWND)a1[7].lpVtbl, (DWORD)a1[5].lpVtbl, IDListRoot, v5, "cleanup");
}
