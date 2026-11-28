/*
 * XREFs of ?OnBeginLabelEdit@CBrowseForFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1800E5F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrowseForFolder::OnBeginLabelEdit(CBrowseForFolder *this, struct IShellItem *a2)
{
  *((_DWORD *)this + 11) = 1;
  return 0LL;
}
