/*
 * XREFs of ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805DF5F8
 * Callers:
 *     ?_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1805E186C (-_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1805E192C (-_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CComPtr@UIShellItem@@@ATL@@QEAA@PEAUIShellItem@@@Z @ 0x1802FC400 (--0-$CComPtr@UIShellItem@@@ATL@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?Release@CCopyMoveToItem@@UEAAKXZ @ 0x1805E0ED0 (-Release@CCopyMoveToItem@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCopyMoveToItem_CreateInstance(struct IShellItem *a1, char a2, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // edi
  _BYTE *v8; // rax
  _BYTE *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = &CCopyMoveToItem::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CCopyMoveToItem::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v8 + 6) = 1;
    ATL::CComPtr<IShellItem>::CComPtr<IShellItem>((_QWORD *)v8 + 4, (__int64)a1);
    v9[40] = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = QISearch(
           v9,
           &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a4);
    CCopyMoveToItem::Release((CCopyMoveToItem *)v9);
  }
  return v7;
}
