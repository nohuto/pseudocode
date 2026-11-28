/*
 * XREFs of ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x18023C934
 * Callers:
 *     IsFilteredByProperty @ 0x180062798 (IsFilteredByProperty.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x180226EA4 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1803AA07C (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     SHSetPropertyFilter @ 0x1805979C0 (SHSetPropertyFilter.c)
 * Callees:
 *     ILRemoveLastID @ 0x1800BA9B0 (ILRemoveLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetPropertyFilterFromIDList(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const struct _tagpropertykey *a2,
        unsigned int *a3,
        struct IFilterCondition **a4)
{
  HRESULT v7; // ebx
  int v8; // esi
  unsigned int v9; // r12d
  ITEMIDLIST *v10; // rdi
  __int64 v11; // rax
  struct IFilterCondition *v12; // rcx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  struct IFilterCondition *v15; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  int v17; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+60h] [rbp-10h]

  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0;
  v7 = SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v9 = 0;
    v10 = (ITEMIDLIST *)pidl;
    do
    {
      if ( !v10 || !v10->mkid.cb || v8 )
        break;
      v7 = SHBindToFolderIDListParentEx(0LL, v10, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &pidl);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppv + 168LL))(ppv, pidl, &v17);
        if ( v7 >= 0 && v17 == 2 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, GUID *, struct IFilterCondition **))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 pidl,
                 0LL,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 &v15);
          if ( v7 >= 0 )
          {
            if ( (*(int (__fastcall **)(struct IFilterCondition *, _QWORD *))(*(_QWORD *)v15 + 80LL))(v15, v18) < 0
              || a2->pid != v19 )
            {
              goto LABEL_23;
            }
            v11 = *(_QWORD *)&a2->fmtid.Data1 - v18[0];
            if ( *(_QWORD *)&a2->fmtid.Data1 == v18[0] )
              v11 = *(_QWORD *)a2->fmtid.Data4 - v18[1];
            if ( v11 )
            {
LABEL_23:
              v8 = 0;
            }
            else
            {
              v8 = 1;
              if ( a3 )
                *a3 = v9;
              if ( a4 )
              {
                v12 = v15;
                *a4 = v15;
                (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v12 + 8LL))(v12);
              }
            }
            (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ILRemoveLastID(v10);
      ++v9;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 && !v8 )
      v7 = -2147467259;
    CoTaskMemFree(v10);
  }
  return (unsigned int)v7;
}
