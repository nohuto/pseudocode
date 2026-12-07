/*
 * XREFs of ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAVElement@3@PEAKPEAPEAV63@@Z
 * Callers:
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z
 */

__int64 __fastcall CItemTile::Create(
        __int64 a1,
        int a2,
        int a3,
        struct IUnknown *a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  int v11; // edi
  LPVOID v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rdx

  v11 = -2147024882;
  v12 = wil::details::heap_allocator::allocate(0x108uLL);
  v13 = (__int64)v12;
  if ( v12 )
  {
    DirectUI::Element::Element((__int64)v12);
    *(_QWORD *)v13 = &CItemTile::`vftable';
    *(_QWORD *)(v13 + 208) = 0LL;
    *(_OWORD *)(v13 + 216) = 0LL;
    *(_OWORD *)(v13 + 232) = 0LL;
    *(_OWORD *)(v13 + 248) = 0LL;
    v11 = CItemTile::Initialize(v13, a5, v14, a1, a2, a3, a4);
    if ( v11 < 0 )
    {
      LOBYTE(v15) = 1;
      DirectUI::Element::Destroy(v13, v15);
      v13 = 0LL;
    }
  }
  *a7 = v13;
  return (unsigned int)v11;
}
