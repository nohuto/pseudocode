/*
 * XREFs of ??$_Uninitialized_move@PEAUTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@YAPEAUTestIdentifier@details@tip2@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@Z @ 0x1800D0114
 * Callers:
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1800CF114 (--$_Emplace_reallocate@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move<tip2::details::TestIdentifier *,tip2::details_abi::allocator<tip2::details::TestIdentifier>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rax
  int v4; // ecx

  for ( i = a1; i != a2; a3 += 20LL )
  {
    *(_OWORD *)a3 = *(_OWORD *)i;
    v4 = *(_DWORD *)(i + 16);
    i += 20LL;
    *(_DWORD *)(a3 + 16) = v4;
  }
  return a3;
}
