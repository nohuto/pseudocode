/*
 * XREFs of ?get_IsBrowsable@CFolderItem@@UEAAJPEAF@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z
 */

__int64 __fastcall CFolderItem::get_IsBrowsable(CFolderItem *this, __int16 *a2)
{
  return CFolderItem::_CheckAttribute(this, 0x8000000, a2);
}
