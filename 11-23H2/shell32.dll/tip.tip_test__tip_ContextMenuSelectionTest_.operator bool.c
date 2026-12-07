/*
 * XREFs of ??B?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEBA_NXZ
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 * Callees:
 *     ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ
 */

bool __fastcall tip::tip_test<_tip_ContextMenuSelectionTest>::operator bool(__int64 *a1)
{
  __int64 v1; // rcx
  bool result; // al

  v1 = *a1;
  result = 0;
  if ( v1 )
  {
    return tip::details::test_common_data<1>::is_running(v1 + 8);
  }
  return result;
}
