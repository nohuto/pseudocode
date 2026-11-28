/*
 * XREFs of ??$__succeed@W4reason@_tip_ContextMenuCreationTest@@@?$test_data_base@V_tip_ContextMenuCreationTest_id@@@tip@@IEBAXW4reason@_tip_ContextMenuCreationTest@@PEBD@Z @ 0x180364A0C
 * Callers:
 *     ?evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ @ 0x180385454 (-evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip::test_data_base<_tip_ContextMenuCreationTest_id>::__succeed<enum _tip_ContextMenuCreationTest::reason>(
        __int64 *a1,
        __int16 a2,
        __int64 a3)
{
  __int64 result; // rax

  result = *a1;
  if ( !*(_BYTE *)(*a1 + 72) )
  {
    *(_BYTE *)(result + 72) = 1;
    *(_WORD *)(result + 74) = a2;
    *(_QWORD *)(result + 80) = a3;
  }
  return result;
}
