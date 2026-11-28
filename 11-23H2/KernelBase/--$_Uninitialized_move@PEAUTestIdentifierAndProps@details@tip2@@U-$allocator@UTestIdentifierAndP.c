/*
 * XREFs of ??$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@YAPEAUTestIdentifierAndProps@details@tip2@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@Z @ 0x1800D0144
 * Callers:
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1800CF270 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@-$vector@UTestIdentifierAndProps@d.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move<tip2::details::TestIdentifierAndProps *,tip2::details_abi::allocator<tip2::details::TestIdentifierAndProps>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  while ( a1 != a2 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(a1 + 32);
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(a1 + 48);
    a3 += 56LL;
    a1 += 56LL;
  }
  return a3;
}
