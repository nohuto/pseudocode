/*
 * XREFs of ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x18037A728
 * Callers:
 *     ?Clone@CEnumChildIDListArray@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x180369940 (-Clone@CEnumChildIDListArray@@UEAAJPEAPEAUIEnumIDList@@@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x180369B90 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CloneIDListArray @ 0x1806436E8 (CloneIDListArray.c)
 */

__int64 __fastcall _CreateIEnumIDListOnIDLists(
        const struct _ITEMID_CHILD *const *a1,
        unsigned int a2,
        int a3,
        struct IEnumIDList **a4)
{
  int v8; // edi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    v9[1] = 0LL;
    v9[2] = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
    *((_DWORD *)v9 + 6) = 1;
    v9[5] = 0LL;
    *((_DWORD *)v9 + 12) = 0;
    *((_DWORD *)v9 + 13) = 0;
    *v9 = &CEnumChildIDListArray::`vftable'{for `CObjectWithSite'};
    v9[2] = &CEnumChildIDListArray::`vftable'{for `IEnumIDList'};
    v9[4] = &CEnumChildIDListArray::`vftable';
    *((_DWORD *)v9 + 13) = a3;
    v8 = CloneIDListArray(a2, a1, v9 + 6, v9 + 5);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IEnumIDList **))*v10)(
             v10,
             &GUID_000214f2_0000_0000_c000_000000000046,
             a4);
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
