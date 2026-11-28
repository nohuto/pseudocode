/*
 * XREFs of ?_FolderFromDataEntry@CBitBucket@@AEAAJPEBUtagDELETEDITEM@@AEBU_GUID@@PEAPEAX@Z @ 0x18040F2C8
 * Callers:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C029A (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucket::_FolderFromDataEntry(
        CBitBucket *this,
        const unsigned __int8 **a2,
        const struct _GUID *a3,
        void **a4)
{
  return CBitBucket::_FolderFromPath(this, a2[3], a3, a4);
}
