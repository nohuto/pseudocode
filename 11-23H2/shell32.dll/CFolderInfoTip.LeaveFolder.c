/*
 * XREFs of ?LeaveFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ
 */

__int64 __fastcall CFolderInfoTip::LeaveFolder(
        CFolderInfoTip *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  --*((_DWORD *)this + 15);
  return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 24));
}
