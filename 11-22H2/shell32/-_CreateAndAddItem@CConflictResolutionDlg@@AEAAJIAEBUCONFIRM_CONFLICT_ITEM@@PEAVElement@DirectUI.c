/*
 * XREFs of ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z @ 0x180533680
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x180534178 (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAVElement@3@PEAKPEAPEAV63@@Z @ 0x180531FDC (-Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConfl.c)
 */

int __fastcall CConflictResolutionDlg::_CreateAndAddItem(
        CConflictResolutionDlg *this,
        int a2,
        const struct CONFIRM_CONFLICT_ITEM *a3,
        struct DirectUI::Element *a4,
        struct CItemTile **a5)
{
  struct CItemTile **v5; // rdi
  __int64 v7; // r10
  int result; // eax
  int v11; // edx
  struct CItemTile **v12; // rbx
  __int64 v13; // [rsp+28h] [rbp-20h]

  v5 = a5;
  v7 = *((_QWORD *)this + 46);
  *a5 = 0LL;
  switch ( *(_DWORD *)(v7 + 12) )
  {
    case 1:
      v11 = (a2 != 0) + 4;
      break;
    case 2:
      v11 = (a2 != 0) + 1;
      break;
    case 3:
      v11 = 7;
      if ( *((_BYTE *)this + 348) == 1 )
        v11 = 12 - (a3->nType != SYNCMGR_CIT_DELETED);
      break;
    default:
      return -2147024809;
  }
  result = CItemTile::Create(
             *((_QWORD *)this + 33),
             v11,
             a2,
             *((_QWORD *)this + 47),
             (__int64)a4,
             v13,
             (DirectUI::Element **)&a5);
  if ( result >= 0 )
  {
    v12 = a5;
    result = DirectUI::Element::Add(a4, (struct DirectUI::Element *)a5);
    if ( result >= 0 )
      *v5 = (struct CItemTile *)v12;
  }
  return result;
}
