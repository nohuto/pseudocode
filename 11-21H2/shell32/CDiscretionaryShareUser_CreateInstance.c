/*
 * XREFs of CDiscretionaryShareUser_CreateInstance @ 0x180518DA4
 * Callers:
 *     ?AddUser@CPublishedItem@@UEAAJPEBG@Z @ 0x1805118E0 (-AddUser@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?s_CreateUser@CPublishedItem@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x180518760 (-s_CreateUser@CPublishedItem@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x180513490 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x180513EE0 (-Release@CDiscretionaryShareUser@@UEAAKXZ.c)
 */

__int64 __fastcall CDiscretionaryShareUser_CreateInstance(unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *v6 = &CDiscretionaryShareUser::`vftable'{for `IPropertyStoreFactory'};
    v6[1] = &CDiscretionaryShareUser::`vftable'{for `IPersistStream'};
    v6[2] = &CDiscretionaryShareUser::`vftable'{for `IPublishedDataPrivate'};
    v5 = CPublishBase::Initialize((void **)v6, a1);
    if ( v5 >= 0 )
      v5 = QISearch(
             v7,
             &`CDiscretionaryShareUser::QueryInterface'::`2'::qit,
             &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
             a3);
    CDiscretionaryShareUser::Release((CDiscretionaryShareUser *)v7);
  }
  return (unsigned int)v5;
}
