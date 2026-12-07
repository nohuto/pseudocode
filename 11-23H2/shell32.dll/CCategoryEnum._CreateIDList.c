/*
 * XREFs of ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 *     ILFindLastID
 *     SHReplaceFilterInIDList
 */

__int64 __fastcall CCategoryEnum::_CreateIDList(
        CCategoryEnum *this,
        int a2,
        struct _ITEMID_CHILD **a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  struct _ITEMIDLIST_RELATIVE *v4; // rbx
  _QWORD **Ptr; // rax
  int v10; // edi
  const struct _ITEMID_CHILD *ID; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  struct _ITEMID_CHILD *v15; // r15
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+40h] [rbp-20h] BYREF
  struct IFilterCondition *v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0LL;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  Ptr = (_QWORD **)DPA_GetPtr(*((HDPA *)this + 20), a2);
  v10 = (*(__int64 (__fastcall **)(_QWORD *, struct IFilterCondition **))(*Ptr[1] + 40LL))(Ptr[1], &v19);
  if ( v10 >= 0 )
  {
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17))(
           *((_QWORD *)this + 17),
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v20) < 0 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this + 16));
      if ( *((_DWORD *)this + 26) == -1 )
      {
        v14 = SHAppendFiltersToIDList(ID, (struct IUnknown **)&v19, v12, (struct _ITEMID_CHILD **)&pv);
      }
      else
      {
        v14 = SHReplaceFilterInIDList(ID, v19, *((_DWORD *)this + 26), v13, (struct _ITEMID_CHILD **)&pv);
      }
      v10 = v14;
      if ( v14 >= 0 )
      {
        v15 = (struct _ITEMID_CHILD *)pv;
        if ( !a4
          || (v10 = SHILCloneParent(*((const ITEMIDLIST **)this + 16), (struct _ITEMIDLIST_RELATIVE **)&pv), v10 >= 0)
          && (v10 = SHILCombine((const ITEMIDLIST *)pv, (const ITEMIDLIST *)v15, a4), CoTaskMemFree(pv), v10 >= 0) )
        {
          if ( a3 )
          {
            *a3 = v15;
            v15 = 0LL;
          }
        }
        CoTaskMemFree(v15);
      }
    }
    else
    {
      pv = 0LL;
      CCategoryEnum::_GetPropertyStore(this, a2, (struct IPropertyStore **)&pv);
      v10 = (*(__int64 (__fastcall **)(__int64, struct IFilterCondition *, _QWORD, LPVOID, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v20 + 160LL))(
              v20,
              v19,
              *((unsigned int *)this + 24),
              pv,
              &v18);
      if ( v10 >= 0 )
      {
        if ( a4 && (v10 = SHILCombine(*((const ITEMIDLIST **)this + 16), (const ITEMIDLIST *)v18, a4), v10 < 0) || !a3 )
        {
          v4 = v18;
        }
        else
        {
          *a3 = v18;
          v18 = 0LL;
        }
        CoTaskMemFree(v4);
      }
      SafeRelease<IPropertyStore>((__int64 *)&pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v10;
}
