/*
 * XREFs of ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1800627E4
 * Callers:
 *     IsFilteredByProperty @ 0x180062798 (IsFilteredByProperty.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x180226EA4 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 * Callees:
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x18006285C (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z @ 0x180062890 (-FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x180062900 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetFilterFromIDList(
        const struct _ITEMID_CHILD *a1,
        const struct _tagpropertykey *a2,
        struct IFilterCondition **a3)
{
  const struct _tagpropertykey *v5; // r8
  struct IFilterCondition **v6; // rbx
  struct IFilterCondition *v8; // rcx
  struct IFilterCondition **v9; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( (int)SHGetFiltersFromIDList(a1, &v9, &v10) >= 0 )
  {
    v5 = a2;
    v6 = v9;
    if ( (int)FindFilterIndex(v9, v10, v5, &v11) >= 0 )
    {
      v8 = v6[v11];
      *a3 = v8;
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    FreeFilterArray(v6, v10);
  }
  return *a3 == 0LL ? 0x80004005 : 0;
}
