/*
 * XREFs of ??$_Construct_n@$$V@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAX_K@Z @ 0x1801A72CC
 * Callers:
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x1801A797C (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x18002EED8 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@@std@@QEAA@XZ @ 0x180034C00 (--1-$_Tidy_guard@V-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTO.c)
 */

__int64 __fastcall std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Construct_n<>(_QWORD *a1, __int64 a2)
{
  size_t size_of; // rax
  _QWORD *v4; // rax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  size_of = std::_Get_size_of_n<4>(4uLL);
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v6 = 0LL;
  *a1 = v4;
  a1[2] = v4 + 2;
  *(_OWORD *)v4 = 0LL;
  a1[1] = v4 + 2;
  return std::_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::~_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>(&v6);
}
