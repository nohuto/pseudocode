/*
 * XREFs of ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x180238970
 * Callers:
 *     ?Clone@CEnumChildIDListArray@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x180222E00 (-Clone@CEnumChildIDListArray@@UEAAJPEAPEAUIEnumIDList@@@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802231F0 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     CloneIDListArray @ 0x1800D6D1C (CloneIDListArray.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _CreateIEnumIDListOnIDLists(
        const struct _ITEMID_CHILD *const *a1,
        UINT a2,
        UINT a3,
        struct IEnumIDList **a4)
{
  int v8; // edi
  UINT *v9; // rax
  UINT *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (UINT *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 1) = 0LL;
    v9[6] = 1;
    *((_QWORD *)v9 + 5) = 0LL;
    v9[12] = 0;
    v9[13] = 0;
    *(_QWORD *)v9 = &CEnumChildIDListArray::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v9 + 2) = &CEnumChildIDListArray::`vftable'{for `IEnumIDList'};
    *((_QWORD *)v9 + 4) = &CEnumChildIDListArray::`vftable';
    v9[13] = a3;
    v8 = CloneIDListArray(a2, (__int64)a1, v9 + 12, (_QWORD *)v9 + 5);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IEnumIDList **))v10)(
             v10,
             &GUID_000214f2_0000_0000_c000_000000000046,
             a4);
    (*(void (__fastcall **)(UINT *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
