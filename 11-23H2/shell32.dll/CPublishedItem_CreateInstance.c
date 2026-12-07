/*
 * XREFs of CPublishedItem_CreateInstance
 * Callers:
 *     ?s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z
 *     ?s_CreateItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z
 *     ?Release@CPublishedItem@@UEAAKXZ
 */

__int64 __fastcall CPublishedItem_CreateInstance(char *a1, __int64 a2, void **a3)
{
  int v5; // edi
  char *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x60uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 9) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    *(_QWORD *)v6 = &CPublishedItem::`vftable'{for `IPublishedItemDescription'};
    *((_DWORD *)v6 + 16) = 1;
    *((_QWORD *)v6 + 1) = &CPublishedItem::`vftable'{for `IResolvableObject'};
    *((_QWORD *)v6 + 2) = &CPublishedItem::`vftable'{for `IPropertyStoreFactory'};
    *((_QWORD *)v6 + 3) = &CPublishedItem::`vftable'{for `IPersistStream'};
    *((_QWORD *)v6 + 4) = &CPublishedItem::`vftable'{for `IPublishedDataPrivate'};
    *((_QWORD *)v6 + 7) = &CPublishedItem::`vftable'{for `IPublishedItemDescriptionPriv'};
    *((_QWORD *)v6 + 11) = 0LL;
    v5 = CPublishedItem::Initialize((CPublishedItem *)(v6 + 16), a1);
    if ( v5 >= 0 )
    {
      v5 = QISearch(v7, &`CPublishedItem::QueryInterface'::`2'::qit, &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce, a3);
    }
    CPublishedItem::Release((CPublishedItem *)v7);
  }
  return (unsigned int)v5;
}
