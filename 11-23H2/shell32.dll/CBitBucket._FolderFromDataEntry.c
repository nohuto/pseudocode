/*
 * XREFs of ?_FolderFromDataEntry@CBitBucket@@AEAAJPEBUtagDELETEDITEM@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CBitBucket::_FolderFromDataEntry(
        CBitBucket *this,
        const unsigned __int8 **a2,
        const struct _GUID *a3,
        void **a4)
{
  return CBitBucket::_FolderFromPath(this, a2[3], a3, a4);
}
