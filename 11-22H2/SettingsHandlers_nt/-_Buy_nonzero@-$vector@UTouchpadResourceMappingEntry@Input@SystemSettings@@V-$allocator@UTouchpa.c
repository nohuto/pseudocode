/*
 * XREFs of ?_Buy_nonzero@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAX_K@Z @ 0x180126B30
 * Callers:
 *     ??$_Construct_n@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_GUID@@@Z @ 0x180122A1C (--$_Construct_n@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_GUID@@.c)
 *     ??$?0PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@$0A@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAA@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@0AEBV?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@1@@Z @ 0x1801A63F8 (--$-0PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@$0A@@-$vector@UTouchpadResourceMappi.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180075674 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 */

_QWORD *__fastcall std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Buy_nonzero(
        _QWORD *a1,
        unsigned __int64 a2)
{
  size_t size_of; // rax
  _QWORD *result; // rax

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  size_of = std::_Get_size_of_n<16>(a2);
  result = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *a1 = result;
  a1[1] = result;
  a1[2] = &result[2 * a2];
  return result;
}
