/*
 * XREFs of ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1800A71D0
 * Callers:
 *     IsFilteredByProperty @ 0x1800A7184 (IsFilteredByProperty.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18036D16C (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1800A7264 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800E1F78 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetFilterFromIDList(
        const struct _ITEMID_CHILD *a1,
        const struct _tagpropertykey *a2,
        struct IFilterCondition **a3)
{
  _QWORD **v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdi
  struct IFilterCondition *v9; // rcx
  __int64 v10; // rsi
  _QWORD **v11; // rdi
  unsigned int v12; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  GUID rguid2; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+40h] [rbp-28h]

  *a3 = 0LL;
  if ( (int)SHGetFiltersFromIDList(a1, (struct IFilterCondition ***)&pv, &v12) >= 0 )
  {
    v5 = (_QWORD **)pv;
    v6 = 0xFFFFFFFFLL;
    v7 = 0LL;
    while ( (unsigned int)v7 < v12 )
    {
      if ( (*(int (__fastcall **)(_QWORD *, GUID *))(*v5[v7] + 80LL))(v5[v7], &rguid2) >= 0
        && a2->pid == v15
        && IsEqualGUID(&a2->fmtid, &rguid2) )
      {
        v6 = (unsigned int)v7;
      }
      v7 = (unsigned int)(v7 + 1);
      if ( (_DWORD)v6 != -1 )
      {
        v9 = (struct IFilterCondition *)v5[v6];
        *a3 = v9;
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v9 + 8LL))(v9);
        break;
      }
    }
    if ( v5 )
    {
      if ( v12 )
      {
        v10 = v12;
        v11 = v5;
        do
        {
          SafeRelease<IFilterCondition>(v11++);
          --v10;
        }
        while ( v10 );
      }
      CoTaskMemFree(v5);
    }
  }
  return *a3 == 0LL ? 0x80004005 : 0;
}
