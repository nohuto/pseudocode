/*
 * XREFs of ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@@Z
 * Callers:
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *std::_Tree_node<std::pair<std::string const,std::string>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>()
{
  _QWORD *result; // rax

  result = operator new(96LL);
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 12) = 257;
  return result;
}
