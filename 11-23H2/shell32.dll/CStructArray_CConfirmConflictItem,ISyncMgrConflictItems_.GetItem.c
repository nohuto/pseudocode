/*
 * XREFs of ?GetItem@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z
 */

__int64 __fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::GetItem(
        __int64 a1,
        unsigned int a2,
        struct CONFIRM_CONFLICT_ITEM *a3)
{
  if ( a2 < *(_DWORD *)(a1 + 12) )
  {
    return CConfirmConflictItem::s_Duplicate(
             a3,
             (const struct CONFIRM_CONFLICT_ITEM *)(*(_QWORD *)(a1 + 16) + 48LL * a2));
  }
  else
  {
    return 2147942487LL;
  }
}
