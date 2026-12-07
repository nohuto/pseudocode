/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@XZ
 * Callers:
 *     ??$_Buynode@U?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<HWND__ * const,std::vector<unsigned int>>>::_Buynode0(_QWORD *a1)
{
  _QWORD *result; // rax

  result = operator new(0x40uLL);
  if ( !result )
  {
    std::_Xbad_alloc();
  }
  try
  {
    *result = *a1;
    result[1] = *a1;
    result[2] = *a1;
  }
  catch ( ... )
  {
    operator delete((__int64)result);
    throw;
  }
  return result;
}
