/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFindFile_const_&___lambda_9dc1d9be0256d3be1abcbb544dcf0043___ @ 0x1801706B8
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F0C8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFindFile_const_&___lambda_9dc1d9be0256d3be1abcbb544dcf0043____::_2_::_Guard_type::__Guard_type @ 0x18021A0D0 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFi.c)
 */

_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFindFile_const_____lambda_9dc1d9be0256d3be1abcbb544dcf0043___(
        __int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  v5 = 0LL;
  v3 = v2;
  *v2 = off_180339EB0;
  *(_OWORD *)(v2 + 1) = *(_OWORD *)a1;
  *(_OWORD *)(v2 + 3) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(v2 + 5) = *(_OWORD *)(a1 + 32);
  v2[7] = *(_QWORD *)(a1 + 48);
  std::_Global_new_std::_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFindFile_const_____lambda_9dc1d9be0256d3be1abcbb544dcf0043____::_2_::_Guard_type::__Guard_type(&v5);
  return v3;
}
