/*
 * XREFs of ??1?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x18011A078
 * Callers:
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@QEAA@XZ @ 0x18011A050 (--1-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$pair@$$CBV-$vecto.c)
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ @ 0x18011BF94 (-get_publisherProtectionData@details@PublisherProtection@@YA@XZ.c)
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$8 @ 0x18011C1EE (_PublisherProtection--details--get_publisherProtectionData_--_1_--dtor$8.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18011BF2C (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

__int64 __fastcall std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>::~pair<std::vector<std::wstring> const,std::vector<std::wstring> const>(
        __int64 a1)
{
  std::vector<std::wstring>::_Tidy(a1 + 24);
  return std::vector<std::wstring>::_Tidy(a1);
}
