/*
 * XREFs of ?complete@?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAAXXZ
 * Callers:
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 * Callees:
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 */

void __fastcall tip::tip_test<GraphFilesTip::_tip_GraphHomeCreationTip>::complete(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    tip::details::test_common_data<1>::complete(v1 + 8);
  }
}
