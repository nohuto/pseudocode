/*
 * XREFs of CPublishedItem_CreateInstance @ 0x180518E5C
 * Callers:
 *     ?s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x180518130 (-s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z.c)
 *     ?s_CreateItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x1805183E0 (-s_CreateItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x180513500 (-Initialize@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x180513F20 (-Release@CPublishedItem@@UEAAKXZ.c)
 */

__int64 __fastcall CPublishedItem_CreateInstance(unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v5; // edi
  void **v6; // rax
  void **v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (void **)operator new(0x60uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[9] = 0LL;
    v6[10] = 0LL;
    *v6 = &CPublishedItem::`vftable'{for `IPublishedItemDescription'};
    *((_DWORD *)v6 + 16) = 1;
    v6[1] = &CPublishedItem::`vftable'{for `IResolvableObject'};
    v6[2] = &CPublishedItem::`vftable'{for `IPropertyStoreFactory'};
    v6[3] = &CPublishedItem::`vftable'{for `IPersistStream'};
    v6[4] = &CPublishedItem::`vftable'{for `IPublishedDataPrivate'};
    v6[7] = &CPublishedItem::`vftable'{for `IPublishedItemDescriptionPriv'};
    v6[11] = 0LL;
    v5 = CPublishedItem::Initialize(v6 + 2, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &`CPublishedItem::QueryInterface'::`2'::qit, &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce, a3);
    CPublishedItem::Release((CPublishedItem *)v7);
  }
  return (unsigned int)v5;
}
