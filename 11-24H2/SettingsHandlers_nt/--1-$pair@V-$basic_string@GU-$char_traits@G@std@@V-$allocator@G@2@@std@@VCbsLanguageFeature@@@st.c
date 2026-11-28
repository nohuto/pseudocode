/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@QEAA@XZ @ 0x180125EA4
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18012228C (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_traits_ea_18012228C.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180125BB8 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@_ea_180125BB8.c)
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x1801262F4 (_lambda_0c21c4d63fed7423a3052121ba639055_--operator().c)
 *     __lambda_0c21c4d63fed7423a3052121ba639055_::operator()_::_1_::dtor$2 @ 0x1802BD1AE (__lambda_0c21c4d63fed7423a3052121ba639055_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x180126034 (--1CbsLanguageFeature@@QEAA@XZ.c)
 */

void __fastcall std::pair<std::wstring,CbsLanguageFeature>::~pair<std::wstring,CbsLanguageFeature>(void **a1)
{
  CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)(a1 + 4));
  std::wstring::_Tidy_deallocate(a1);
}
