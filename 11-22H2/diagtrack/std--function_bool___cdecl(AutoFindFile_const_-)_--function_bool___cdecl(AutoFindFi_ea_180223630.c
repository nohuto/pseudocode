/*
 * XREFs of std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_d3e28b0f6129b43b10e1ee9c0452c1ea__0_ @ 0x180223630
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180150E34 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_d3e28b0f6129b43b10e1ee9c0452c1ea__bool_AutoFindFile_const_&___lambda_d3e28b0f6129b43b10e1ee9c0452c1ea____::_2_::_Guard_type::__Guard_type @ 0x180225E5C (_std--_Global_new_std--_Func_impl_no_alloc__lambda_d3e28b0f6129b43b10e1ee9c0452c1ea__bool_AutoFi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_d3e28b0f6129b43b10e1ee9c0452c1ea__0_(
        __int64 a1,
        __int64 a2)
{
  char *v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = (char *)operator new(0x40uLL);
  *(_QWORD *)v4 = off_180378D78;
  *(_OWORD *)(v4 + 8) = *(_OWORD *)a2;
  *(_OWORD *)(v4 + 24) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(v4 + 40) = *(_OWORD *)(a2 + 32);
  *((_QWORD *)v4 + 7) = *(_QWORD *)(a2 + 48);
  v6 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_d3e28b0f6129b43b10e1ee9c0452c1ea__bool_AutoFindFile_const_____lambda_d3e28b0f6129b43b10e1ee9c0452c1ea____::_2_::_Guard_type::__Guard_type(&v6);
  *(_QWORD *)(a1 + 56) = v4;
  return a1;
}
