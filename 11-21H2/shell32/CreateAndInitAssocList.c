/*
 * XREFs of CreateAndInitAssocList @ 0x1802722B4
 * Callers:
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1804D07E0 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x18002A100 (-Release@CAssocList@@UEAAKXZ.c)
 *     ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z @ 0x18004221C (-SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CreateAndInitAssocList(struct ASSOCIATIONELEMENT *a1, unsigned int a2, unsigned int a3, void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  HRESULT v10; // edi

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
    v10 = CAssocList::SetElements((CAssocList *)v8, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &`CAssocList::QueryInterface'::`2'::qit, &GUID_b2a6d07f_d84a_4678_ad8a_90a1ee4e9505, ppv);
    CAssocList::Release((CAssocList *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
