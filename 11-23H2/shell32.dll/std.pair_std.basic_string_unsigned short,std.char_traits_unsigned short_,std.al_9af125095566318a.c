/*
 * XREFs of ??$?0$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@1@$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBU?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@1@@Z
 * Callers:
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@std@@QEAA@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::pair<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>>::pair<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  std::wstring::wstring((_QWORD *)a1, a2);
  std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>(
    (_QWORD **)(a1 + 32),
    a3);
  return a1;
}
