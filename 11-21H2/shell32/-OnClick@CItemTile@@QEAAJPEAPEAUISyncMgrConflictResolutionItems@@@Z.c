/*
 * XREFs of ?OnClick@CItemTile@@QEAAJPEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18049F200
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18049F5B0 (-OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18049EDC0 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18049EE9C (-CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolu.c)
 */

__int64 __fastcall CItemTile::OnClick(CItemTile *this, struct ISyncMgrConflictResolutionItems **a2)
{
  int v2; // eax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 51);
  if ( v2 == -1 )
    return CItemTile::CreateResolutionItemsItf(*((struct ISyncMgrConflictItems **)this + 26), a2);
  v4 = 0LL;
  DWORD2(v4) = v2;
  return CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(1u, (__int64)&v4, a2);
}
