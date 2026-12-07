/*
 * XREFs of ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     ?Clone@CEnumChildIDListArray@@UEAAJPEAPEAUIEnumIDList@@@Z
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CloneIDListArray
 */

__int64 __fastcall _CreateIEnumIDListOnIDLists(
        const struct _ITEMIDLIST_RELATIVE **a1,
        unsigned int a2,
        int a3,
        struct IEnumIDList **a4)
{
  int v8; // edi
  _QWORD *v9; // rax
  LPVOID v10; // rbx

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
    v8 = CloneIDListArray((void *)a2, a1, (UINT *)v9 + 12, (LPITEMIDLIST **)v9 + 5);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IEnumIDList **))v10)(
             v10,
             &GUID_000214f2_0000_0000_c000_000000000046,
             a4);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
