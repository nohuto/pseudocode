/*
 * XREFs of CDiscretionaryShareUser_CreateInstance
 * Callers:
 *     ?AddUser@CPublishedItem@@UEAAJPEBG@Z
 *     ?s_CreateUser@CPublishedItem@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ
 */

__int64 __fastcall CDiscretionaryShareUser_CreateInstance(char *a1, __int64 a2, void **a3)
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
    v5 = CPublishBase::Initialize((CPublishBase *)v6, a1);
    if ( v5 >= 0 )
    {
      v5 = QISearch(
             v7,
             &`CDiscretionaryShareUser::QueryInterface'::`2'::qit,
             &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
             a3);
    }
    CDiscretionaryShareUser::Release((CDiscretionaryShareUser *)v7);
  }
  return (unsigned int)v5;
}
