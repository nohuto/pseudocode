/*
 * XREFs of ??1?$_Optional_construct_base@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18033A298
 * Callers:
 *     ?IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z @ 0x18033CC00 (-IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z.c)
 *     _IsPublisherIdFromAumidValidForType_::_1_::dtor$0 @ 0x18033CDA1 (_IsPublisherIdFromAumidValidForType_--_1_--dtor$0.c)
 *     _IsPublisherSignatureValidForType_::_1_::dtor$3 @ 0x18033D03C (_IsPublisherSignatureValidForType_--_1_--dtor$3.c)
 *     _IsPublisherSignatureValidForType_::_1_::dtor$29 @ 0x18033D048 (_IsPublisherSignatureValidForType_--_1_--dtor$29.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180340B38 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

__int64 __fastcall std::_Optional_construct_base<std::vector<std::wstring> const>::~_Optional_construct_base<std::vector<std::wstring> const>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
    return std::vector<std::wstring>::_Tidy(a1);
  return result;
}
