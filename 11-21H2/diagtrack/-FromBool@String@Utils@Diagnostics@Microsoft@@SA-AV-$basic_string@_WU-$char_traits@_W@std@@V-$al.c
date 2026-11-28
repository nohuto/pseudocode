/*
 * XREFs of ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1802E3040
 * Callers:
 *     ?ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802E4310 (-ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     std::_Func_impl_no_alloc__lambda_3f6c51730e3340b093cc788267a881e0__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F7EF0 (std--_Func_impl_no_alloc__lambda_3f6c51730e3340b093cc788267a881e0__std--basic_strin_ea_1802F7EF0.c)
 *     std::_Func_impl_no_alloc__lambda_7758fade0ae1c4929658d7fc86ac63bb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8180 (std--_Func_impl_no_alloc__lambda_7758fade0ae1c4929658d7fc86ac63bb__std--basic_strin_ea_1802F8180.c)
 *     std::_Func_impl_no_alloc__lambda_a68fd14090015c72eff1275bfdb904ba__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F81D0 (std--_Func_impl_no_alloc__lambda_a68fd14090015c72eff1275bfdb904ba__std--basic_strin_ea_1802F81D0.c)
 *     std::_Func_impl_no_alloc__lambda_a6a522df79991c6a1b1d2653c44645eb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8200 (std--_Func_impl_no_alloc__lambda_a6a522df79991c6a1b1d2653c44645eb__std--basic_strin_ea_1802F8200.c)
 *     std::_Func_impl_no_alloc__lambda_ac49256129ea325b78fee5f5ed1299fb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8260 (std--_Func_impl_no_alloc__lambda_ac49256129ea325b78fee5f5ed1299fb__std--basic_strin_ea_1802F8260.c)
 *     std::_Func_impl_no_alloc__lambda_b6b469166a0a4f7f291aa02ecdabc284__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8290 (std--_Func_impl_no_alloc__lambda_b6b469166a0a4f7f291aa02ecdabc284__std--basic_strin_ea_1802F8290.c)
 *     std::_Func_impl_no_alloc__lambda_d3445c73e11f3e473e75c934339e61a2__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8320 (std--_Func_impl_no_alloc__lambda_d3445c73e11f3e473e75c934339e61a2__std--basic_strin_ea_1802F8320.c)
 *     std::_Func_impl_no_alloc__lambda_fa84c96deceb72a11a6b6501a92088fd__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8420 (std--_Func_impl_no_alloc__lambda_fa84c96deceb72a11a6b6501a92088fd__std--basic_strin_ea_1802F8420.c)
 *     std::_Func_impl_no_alloc__lambda_fba1c77cc447424ea4b74ff29b57138a__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F8450 (std--_Func_impl_no_alloc__lambda_fba1c77cc447424ea4b74ff29b57138a__std--basic_strin_ea_1802F8450.c)
 *     std::_Func_impl_no_alloc__lambda_fbda44d8f5094ec4d3e54ccc3bea46bc__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F84B0 (std--_Func_impl_no_alloc__lambda_fbda44d8f5094ec4d3e54ccc3bea46bc__std--basic_strin_ea_1802F84B0.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::FromBool(_QWORD *a1, char a2)
{
  bool v3; // zf
  wchar_t *v4; // rdx

  v3 = a2 == 0;
  v4 = L"true";
  if ( v3 )
    v4 = L"false";
  std::wstring::wstring(a1, v4);
  return a1;
}
