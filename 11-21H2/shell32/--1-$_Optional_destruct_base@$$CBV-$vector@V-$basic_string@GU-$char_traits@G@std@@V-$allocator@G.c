/*
 * XREFs of ??1?$_Optional_destruct_base@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$0A@@std@@QEAA@XZ @ 0x180119F78
 * Callers:
 *     ??1?$_Optional_construct_base@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180119F6C (--1-$_Optional_construct_base@$$CBV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@@Z @ 0x18011AEEC (-IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V-$optional@$$CBV-$vector@V-.c)
 *     ?IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z @ 0x18011B130 (-IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x18011B37C (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18011BF2C (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

__int64 __fastcall std::_Optional_destruct_base<std::vector<std::wstring> const,0>::~_Optional_destruct_base<std::vector<std::wstring> const,0>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
    return std::vector<std::wstring>::_Tidy();
  return result;
}
