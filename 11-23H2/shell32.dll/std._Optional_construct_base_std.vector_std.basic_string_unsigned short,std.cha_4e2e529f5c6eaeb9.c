/*
 * XREFs of ??1?$_Optional_construct_base@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z
 *     _IsPublisherIdFromAumidValidForType_::_1_::dtor$0
 *     _IsPublisherSignatureValidForType_::_1_::dtor$29
 *     _IsPublisherSignatureValidForType_::_1_::dtor$3
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall std::_Optional_construct_base<std::vector<std::wstring> const>::~_Optional_construct_base<std::vector<std::wstring> const>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    std::vector<std::wstring>::_Tidy(a1);
  }
}
