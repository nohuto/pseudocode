/*
 * XREFs of ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     CDrivesDropTarget_Create
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CIDLDropTarget::_Init(struct _ITEMIDLIST_RELATIVE **this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
  {
    return SHILClone(a2, this + 5);
  }
  return result;
}
