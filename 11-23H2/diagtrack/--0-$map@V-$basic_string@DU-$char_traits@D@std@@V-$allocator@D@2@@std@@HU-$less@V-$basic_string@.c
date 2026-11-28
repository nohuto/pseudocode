/*
 * XREFs of ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@HU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@std@@@2@@std@@QEAA@XZ @ 0x18021623C
 * Callers:
 *     ??0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180216284 (--0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     std::call_once__lambda_1f3a3bbf8058074bb6023fb9d8b1f8a6___ @ 0x1802C33EC (std--call_once__lambda_1f3a3bbf8058074bb6023fb9d8b1f8a6___.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1802E9C1C (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800FF0A0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 */

_QWORD *__fastcall std::map<std::string,int>::map<std::string,int>(_QWORD *a1)
{
  size_t size_of; // rax
  _QWORD *v3; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *a1 = v3;
  return a1;
}
