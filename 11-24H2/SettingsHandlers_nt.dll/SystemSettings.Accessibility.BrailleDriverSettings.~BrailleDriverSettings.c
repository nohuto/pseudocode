/*
 * XREFs of ??1BrailleDriverSettings@Accessibility@SystemSettings@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall SystemSettings::Accessibility::BrailleDriverSettings::~BrailleDriverSettings(
        SystemSettings::Accessibility::BrailleDriverSettings *this)
{
  std::unordered_map<std::wstring,std::wstring>::~unordered_map<std::wstring,std::wstring>((__int64 *)this + 4);
  std::wstring::_Tidy_deallocate((void **)this);
}
