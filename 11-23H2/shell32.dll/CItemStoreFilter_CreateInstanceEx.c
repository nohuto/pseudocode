/*
 * XREFs of CItemStoreFilter_CreateInstanceEx
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z
 *     IItemFilter_ResolveFilters
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z
 *     ?QueryInterface@CItemStoreFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CItemStoreFilter@@UEAAKXZ
 */

__int64 __fastcall CItemStoreFilter_CreateInstanceEx(const ITEMIDLIST *a1, IUnknown *a2, struct _GUID *a3, void **a4)
{
  int Interface; // edi
  char *v9; // rax
  CItemStoreFilter *v10; // rbx

  *a4 = 0LL;
  Interface = -2147024882;
  v9 = (char *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (CItemStoreFilter *)v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 3) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_DWORD *)v9 + 18) = 0;
    *((_QWORD *)v9 + 10) = 0LL;
    *(_QWORD *)v9 = &CItemStoreFilter::`vftable'{for `IItemFilterOwner'};
    *((_QWORD *)v9 + 1) = &CItemStoreFilter::`vftable'{for `IPersistIDList'};
    *((_DWORD *)v9 + 4) = 1;
    *(_OWORD *)(v9 + 88) = 0LL;
    *((_DWORD *)v9 + 26) = 0;
    *((_QWORD *)v9 + 14) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    Interface = CItemStoreFilter::Initialize((CItemStoreFilter *)v9, a1, a2);
    if ( Interface >= 0 )
    {
      Interface = CItemStoreFilter::QueryInterface(v10, a3, a4);
    }
    CItemStoreFilter::Release(v10);
  }
  return (unsigned int)Interface;
}
