/*
 * XREFs of ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAVElement@3@PEAKPEAPEAV63@@Z @ 0x18053193C
 * Callers:
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z @ 0x180532FE0 (-_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI.c)
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1805337EC (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x180534480 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x180531D74 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 */

__int64 __fastcall CItemTile::Create(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        DirectUI::Element **a7)
{
  int v11; // edi
  DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbx
  __int64 v14; // r8

  v11 = -2147024882;
  v12 = (DirectUI::Element *)wil::details::heap_allocator::allocate(0x108uLL);
  v13 = v12;
  if ( v12 )
  {
    DirectUI::Element::Element(v12);
    *(_QWORD *)v13 = &CItemTile::`vftable';
    *((_QWORD *)v13 + 26) = 0LL;
    *(_OWORD *)((char *)v13 + 216) = 0LL;
    *(_OWORD *)((char *)v13 + 232) = 0LL;
    *(_OWORD *)((char *)v13 + 248) = 0LL;
    v11 = CItemTile::Initialize(v13, a5, v14, a1, a2, a3, a4);
    if ( v11 < 0 )
    {
      DirectUI::Element::Destroy(v13, 1);
      v13 = 0LL;
    }
  }
  *a7 = v13;
  return (unsigned int)v11;
}
