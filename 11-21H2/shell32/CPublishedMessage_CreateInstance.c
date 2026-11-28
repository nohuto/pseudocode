/*
 * XREFs of CPublishedMessage_CreateInstance @ 0x180518F48
 * Callers:
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18040189C (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x180513550 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x180513F60 (-Release@CPublishedMessage@@UEAAKXZ.c)
 */

__int64 __fastcall CPublishedMessage_CreateInstance(unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v5; // edi
  char *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 12) = 1;
    *(_QWORD *)v6 = &CPublishedMessage::`vftable';
    *((_QWORD *)v6 + 1) = &CPublishedMessage::`vftable'{for `IPropertyStoreFactory'};
    *((_QWORD *)v6 + 2) = &CPublishedMessage::`vftable'{for `IPersistStream'};
    *((_QWORD *)v6 + 3) = &CPublishedMessage::`vftable'{for `IPublishedDataPrivate'};
    *((_QWORD *)v6 + 7) = 0LL;
    v5 = CPublishedMessage::Initialize((CPublishedMessage *)(v6 + 8), a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &`CPublishedMessage::QueryInterface'::`2'::qit, &GUID_00000109_0000_0000_c000_000000000046, a3);
    CPublishedMessage::Release((CPublishedMessage *)v7);
  }
  return (unsigned int)v5;
}
