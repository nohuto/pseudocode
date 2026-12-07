/*
 * XREFs of ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ
 * Callers:
 *     ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?LeaveFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderInfoTip::_CheckEllapsedTime(CFolderInfoTip *this)
{
  return GetTickCount() - *((_DWORD *)this + 20) > 0xBB8 ? 0x8000FFFF : 0;
}
