/*
 * XREFs of ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180350F5C
 * Callers:
 *     ?GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034FBD0 (-GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180350020 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180350210 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180026754 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x18004637C (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800906AC (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x1800933B0 (ILFindLastID.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x1803504E4 (-SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z.c)
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x1803513F0 (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 *     SHReplaceFilterInIDList @ 0x180351740 (SHReplaceFilterInIDList.c)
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
  int v13; // eax
  struct _ITEMID_CHILD *v14; // r15
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+40h] [rbp-20h] BYREF
  struct IFilterCondition *v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  Ptr = (_QWORD **)DPA_GetPtr(*((HDPA *)this + 20), a2);
  v10 = (*(__int64 (__fastcall **)(_QWORD *, struct IFilterCondition **))(*Ptr[1] + 40LL))(Ptr[1], &v18);
  if ( v10 >= 0 )
  {
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17))(
           *((_QWORD *)this + 17),
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v19) < 0 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this + 16));
      if ( *((_DWORD *)this + 26) == -1 )
        v13 = SHAppendFiltersToIDList(ID, &v18, v12, (struct _ITEMID_CHILD **)&pv);
      else
        v13 = SHReplaceFilterInIDList(ID, (struct _ITEMID_CHILD **)&pv);
      v10 = v13;
      if ( v13 >= 0 )
      {
        v14 = (struct _ITEMID_CHILD *)pv;
        if ( !a4
          || (v10 = SHILCloneParent(*((const ITEMIDLIST **)this + 16), (struct _ITEMIDLIST_RELATIVE **)&pv), v10 >= 0)
          && (v10 = SHILCombine((const ITEMIDLIST *)pv, (const ITEMIDLIST *)v14, a4), CoTaskMemFree(pv), v10 >= 0) )
        {
          if ( a3 )
          {
            *a3 = v14;
            v14 = 0LL;
          }
        }
        CoTaskMemFree(v14);
      }
    }
    else
    {
      pv = 0LL;
      CCategoryEnum::_GetPropertyStore(this, a2, (struct IPropertyStore **)&pv);
      v10 = (*(__int64 (__fastcall **)(__int64, struct IFilterCondition *, _QWORD, LPVOID, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v19 + 160LL))(
              v19,
              v18,
              *((unsigned int *)this + 24),
              pv,
              &v17);
      if ( v10 >= 0 )
      {
        if ( a4 && (v10 = SHILCombine(*((const ITEMIDLIST **)this + 16), (const ITEMIDLIST *)v17, a4), v10 < 0) || !a3 )
        {
          v4 = v17;
        }
        else
        {
          *a3 = v17;
          v17 = 0LL;
        }
        CoTaskMemFree(v4);
      }
      SafeRelease<IPropertyStore>((__int64 *)&pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v10;
}
