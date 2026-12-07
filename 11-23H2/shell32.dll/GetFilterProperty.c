/*
 * XREFs of ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z
 *     ?_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z
 * Callees:
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILFindLastID
 *     SHBindToObject
 */

__int64 __fastcall GetFilterProperty(
        const ITEMIDLIST *a1,
        struct IShellFolder *a2,
        struct _tagpropertykey *a3,
        struct IFilterCondition **a4)
{
  HRESULT v7; // eax
  unsigned int PropertyFilterFromIDList; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    v7 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, void **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &ppv);
  }
  else
  {
    v7 = SHBindToObject(0LL, a1, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
  }
  if ( v7 < 0 )
  {
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(a1);
    return (unsigned int)SHGetFilterFromIDList(ID, a3, a4);
  }
  else
  {
    PropertyFilterFromIDList = _GetPropertyFilterFromIDList((const struct _ITEMIDLIST_ABSOLUTE *)a1, a3, 0LL, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return PropertyFilterFromIDList;
}
