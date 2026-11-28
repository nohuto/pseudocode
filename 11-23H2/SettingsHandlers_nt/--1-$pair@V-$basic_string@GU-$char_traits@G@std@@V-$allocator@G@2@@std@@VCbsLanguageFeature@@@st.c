/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@QEAA@XZ @ 0x1800CC894
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800C95CC (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_traits_ea_1800C95CC.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800CC61C (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@_ea_1800CC61C.c)
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x1800CCCEC (_lambda_0c21c4d63fed7423a3052121ba639055_--operator().c)
 *     __lambda_0c21c4d63fed7423a3052121ba639055_::operator()_::_1_::dtor$2 @ 0x1802678BB (__lambda_0c21c4d63fed7423a3052121ba639055_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x1800CCA08 (--1CbsLanguageFeature@@QEAA@XZ.c)
 */

__int64 __fastcall std::pair<std::wstring,CbsLanguageFeature>::~pair<std::wstring,CbsLanguageFeature>(__int64 a1)
{
  CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)(a1 + 32));
  return std::wstring::_Tidy_deallocate(a1);
}
