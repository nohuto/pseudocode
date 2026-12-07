/*
 * XREFs of ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

__int64 __fastcall std::_Get_size_of_n<72>(unsigned __int64 a1)
{
  if ( a1 > 0x38E38E38E38E38ELL )
  {
    std::_Throw_bad_array_new_length();
  }
  return 72 * a1;
}
