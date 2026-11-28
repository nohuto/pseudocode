/*
 * XREFs of ?complete@?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAAXXZ @ 0x1800DE238
 * Callers:
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x180023D10 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip::tip_test<GraphFilesTip::_tip_GraphHomeCreationTip>::complete(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip::details::test_common_data<1>::complete(v1 + 8);
  return result;
}
