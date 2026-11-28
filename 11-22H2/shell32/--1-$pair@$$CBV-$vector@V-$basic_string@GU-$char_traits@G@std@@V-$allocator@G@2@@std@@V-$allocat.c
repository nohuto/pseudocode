/*
 * XREFs of ??1?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x18033ABA8
 * Callers:
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ @ 0x180341510 (-get_publisherProtectionData@details@PublisherProtection@@YA@XZ.c)
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$8 @ 0x180341A30 (_PublisherProtection--details--get_publisherProtectionData_--_1_--dtor$8.c)
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$19 @ 0x180341AE0 (_PublisherProtection--details--get_publisherProtectionData_--_1_--dtor$19.c)
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$30 @ 0x180341BA3 (_PublisherProtection--details--get_publisherProtectionData_--_1_--dtor$30.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180341328 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

__int64 __fastcall std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>::~pair<std::vector<std::wstring> const,std::vector<std::wstring> const>(
        __int64 a1)
{
  std::vector<std::wstring>::_Tidy(a1 + 24);
  return std::vector<std::wstring>::_Tidy(a1);
}
