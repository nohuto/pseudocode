/*
 * XREFs of ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z
 * Callers:
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     ILFindLastID
 */

__int64 __fastcall CMergedFolder::_WrapRemoveIDListAbs(
        CMergedFolder *this,
        const ITEMIDLIST *a2,
        int a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  __int64 result; // rax
  const struct _ITEMID_CHILD *ID; // rax
  struct _ITEMIDLIST_RELATIVE *v10; // [rsp+20h] [rbp-28h] BYREF

  result = SHILCloneParent(a2, a4);
  if ( (int)result >= 0 )
  {
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(a2);
    result = CMergedFolder::_WrapRemoveIDList(this, ID, a3, &v10);
    if ( (int)result >= 0 )
    {
      return _ILCombineAndFree((ITEMIDLIST *)*a4, (ITEMIDLIST *)v10, a4);
    }
  }
  return result;
}
