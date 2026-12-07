/*
 * XREFs of ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z
 *     ?ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CChildId@@UEAAKXZ
 */

__int64 __fastcall CChildId_CreateInstanceEx(struct _ITEMID_CHILD **a1, __int64 a2, struct IChildId **a3)
{
  unsigned int v5; // edi
  CChildId *v6; // rax
  CChildId *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CChildId *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 2) = 0LL;
    *(_QWORD *)v6 = &CChildId::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    *((_QWORD *)v6 + 2) = *a1;
    *a1 = 0LL;
    v5 = QISearch(v6, &`CChildId::QueryInterface'::`2'::qit, &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, (void **)a3);
    CChildId::Release(v7);
  }
  return v5;
}
