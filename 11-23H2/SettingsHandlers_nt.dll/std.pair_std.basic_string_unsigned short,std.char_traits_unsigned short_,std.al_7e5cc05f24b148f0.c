/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     __lambda_0c21c4d63fed7423a3052121ba639055_::operator()_::_1_::dtor$2
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator()
 * Callees:
 *     ??1CbsLanguageFeature@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall std::pair<std::wstring,CbsLanguageFeature>::~pair<std::wstring,CbsLanguageFeature>(__int64 a1)
{
  CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)(a1 + 32));
  return std::wstring::_Tidy_deallocate(a1);
}
