/*
 * XREFs of ?OnClick@CItemTile@@QEAAJPEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CItemTile::OnClick(CItemTile *this, struct ISyncMgrConflictResolutionItems **a2)
{
  int v2; // eax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 51);
  if ( v2 == -1 )
  {
    return CItemTile::CreateResolutionItemsItf(*((struct ISyncMgrConflictItems **)this + 26), a2);
  }
  v4 = 0LL;
  DWORD2(v4) = v2;
  return CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(1u, (__int64)&v4, a2);
}
