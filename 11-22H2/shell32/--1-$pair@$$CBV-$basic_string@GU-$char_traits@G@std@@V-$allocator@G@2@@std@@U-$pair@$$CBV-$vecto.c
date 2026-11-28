/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@QEAA@XZ @ 0x18033AB70
 * Callers:
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$9 @ 0x180341A3C (_PublisherProtection--details--get_publisherProtectionData_--_1_--dtor$9.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180341328 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall std::pair<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>>::~pair<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>>(
        char *a1)
{
  std::vector<std::wstring>::_Tidy(a1 + 56);
  std::vector<std::wstring>::_Tidy(a1 + 32);
  std::wstring::_Tidy_deallocate(a1);
}
