/*
 * XREFs of ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1801DDC0E
 * Callers:
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1801DE1F0 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z @ 0x18065B690 (-get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18065CB40 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18065E910 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x18065EBA0 (-Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z @ 0x180661ED0 (-ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z.c)
 *     ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180662A70 (-get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180663430 (-Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolderItem@@QEAA@XZ @ 0x1801DDADA (--0CFolderItem@@QEAA@XZ.c)
 *     ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DDDA0 (-QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x1801DDE20 (-Release@CFolderItem@@UEAAKXZ.c)
 *     ?Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18065D110 (-Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CFolderItem_Create(struct CFolder *a1, const struct _ITEMID_CHILD *a2, struct FolderItem **a3)
{
  int Interface; // edi
  CFolderItem *v7; // rax
  CFolderItem *v8; // rax
  CFolderItem *v9; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v7 = (CFolderItem *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CFolderItem::CFolderItem(v7);
    v9 = v8;
    if ( v8 )
    {
      Interface = CFolderItem::Init(v8, a1, a2);
      if ( Interface >= 0 )
        Interface = CFolderItem::QueryInterface(v9, &GUID_fac32c80_cbe4_11ce_8350_444553540000, (void **)a3);
      CFolderItem::Release(v9);
    }
  }
  return (unsigned int)Interface;
}
