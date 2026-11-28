/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z @ 0x180075C88
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x1800754E4 (--$_Emplace_reallocate@U-$pair@HVCComBSTR@ATL@@@std@@@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z @ 0x180075344 (--$_Destroy_range@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU-$pair@HVCComBST.c)
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x180076544 (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall std::_Uninitialized_move<std::pair<int,ATL::CComBSTR> *,std::allocator<std::pair<int,ATL::CComBSTR>>>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *i; // rdi

  for ( i = a1; i != a2; i += 4 )
  {
    *a3 = *i;
    ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(a3 + 2), (const struct ATL::CComBSTR *)(i + 2));
    a3 += 4;
  }
  std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>((__int64)a3, (__int64)a3);
  return a3;
}
