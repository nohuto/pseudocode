/*
 * XREFs of ??$_Uninitialized_move@PEAUTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@YAPEAUTestIdentifier@details@tip@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@Z @ 0x18013F600
 * Callers:
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifier@details@tip@@QEAU234@$$QEAU234@@Z @ 0x18013E960 (--$_Emplace_reallocate@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$al.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move<tip::details::TestIdentifier *,tip::details_abi::allocator<tip::details::TestIdentifier>>(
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
