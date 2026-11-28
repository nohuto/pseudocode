/*
 * XREFs of CreateAndInitAssocList @ 0x1802B5834
 * Callers:
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x180556840 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z @ 0x18002B738 (-SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z.c)
 *     ?Release@CAssocList@@UEAAKXZ @ 0x18002C810 (-Release@CAssocList@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CreateAndInitAssocList(struct ASSOCIATIONELEMENT *a1, unsigned int a2, unsigned int a3, void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  unsigned int v10; // edx
  HRESULT v11; // edi

  *ppv = 0LL;
  v8 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 4) = 1;
    *v8 = &CAssocList::`vftable'{for `IAssociationList'};
    v8[1] = &CAssocList::`vftable'{for `IObjectWithStorageProviderInfo'};
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    v8[6] = 0LL;
    v11 = CAssocList::SetElements((CAssocList *)v8, a1, a2, a3);
    if ( v11 >= 0 )
      v11 = QISearch(v9, &`CAssocList::QueryInterface'::`2'::qit, &GUID_b2a6d07f_d84a_4678_ad8a_90a1ee4e9505, ppv);
    CAssocList::Release((CAssocList *)v9, v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
