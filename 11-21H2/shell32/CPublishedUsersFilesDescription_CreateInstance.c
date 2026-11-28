/*
 * XREFs of CPublishedUsersFilesDescription_CreateInstance @ 0x180519010
 * Callers:
 *     ?s_CreateUsersFilesDescription@CPublishedMessage@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x180518930 (-s_CreateUsersFilesDescription@CPublishedMessage@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x180513590 (-Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z.c)
 *     ?Release@CPublishedUsersFilesDescription@@UEAAKXZ @ 0x180513FA0 (-Release@CPublishedUsersFilesDescription@@UEAAKXZ.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription_CreateInstance(unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v5; // edi
  char *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x58uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 14) = 1;
    *(_QWORD *)v6 = &CPublishedUsersFilesDescription::`vftable'{for `IUsersFilesDescription'};
    *((_QWORD *)v6 + 1) = &CPublishedUsersFilesDescription::`vftable'{for `IResolvableObject'};
    *((_QWORD *)v6 + 2) = &CPublishedUsersFilesDescription::`vftable'{for `IPropertyStoreFactory'};
    *((_QWORD *)v6 + 3) = &CPublishedUsersFilesDescription::`vftable'{for `IPersistStream'};
    *((_QWORD *)v6 + 4) = &CPublishedUsersFilesDescription::`vftable'{for `IPublishedDataPrivate'};
    *((_QWORD *)v6 + 8) = 0LL;
    *((_QWORD *)v6 + 9) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    v5 = CPublishedUsersFilesDescription::Initialize((CPublishedUsersFilesDescription *)(v6 + 16), a1);
    if ( v5 >= 0 )
      v5 = QISearch(
             v7,
             &`CPublishedUsersFilesDescription::QueryInterface'::`2'::qit,
             &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             a3);
    CPublishedUsersFilesDescription::Release((CPublishedUsersFilesDescription *)v7);
  }
  return (unsigned int)v5;
}
