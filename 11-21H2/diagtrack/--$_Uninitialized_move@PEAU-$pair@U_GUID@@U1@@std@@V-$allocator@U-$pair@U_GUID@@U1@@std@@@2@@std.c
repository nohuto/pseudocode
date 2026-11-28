/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@YAPEAU?$pair@U_GUID@@U1@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@U_GUID@@U1@@std@@@0@@Z @ 0x180242614
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@QEAAPEAU?$pair@U_GUID@@U1@@1@QEAU21@$$QEAU21@@Z @ 0x1802424E4 (--$_Emplace_reallocate@U-$pair@U_GUID@@U1@@std@@@-$vector@U-$pair@U_GUID@@U1@@std@@V-$allocator@.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move<std::pair<_GUID,_GUID> *,std::allocator<std::pair<_GUID,_GUID>>>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  while ( a1 != a2 )
  {
    *a3 = *a1;
    a3[1] = a1[1];
    a3 += 2;
    a1 += 2;
  }
  return a3;
}
