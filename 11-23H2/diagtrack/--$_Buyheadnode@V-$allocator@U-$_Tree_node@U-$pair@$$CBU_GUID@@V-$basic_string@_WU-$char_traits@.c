/*
 * XREFs of ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@@Z @ 0x180137D7C
 * Callers:
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x180137D50 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1801E8224 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1802A7734 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0TdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_tlgProvider_t@@V?$function@$$A6AXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@Z @ 0x18033E028 (--0TdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_tlgProvider_t@@V-$function@$$A6AXAEBU_GUID@@V-$bas.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *std::_Tree_node<std::pair<_GUID const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::wstring>,void *>>>()
{
  _QWORD *result; // rax

  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 12) = 257;
  return result;
}
