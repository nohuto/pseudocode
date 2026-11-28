/*
 * XREFs of std::_Func_impl_no_alloc__lambda_b01a625b9778d691d4f48910c643e631__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802CEDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18008A8F8 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1801C2F88 (-IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_b01a625b9778d691d4f48910c643e631__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  char v3; // bl
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF
  bool v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a2;
  *((_QWORD *)&v5 + 1) = 10LL;
  *(_QWORD *)&v5 = L"*Qualcomm*";
  *(_OWORD *)v6 = v2;
  v3 = 0;
  if ( !Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(&v5, v6) )
    return 1;
  v7 = 0;
  if ( (int)Microsoft::Diagnostics::AuthorizationInfo::IsInternalRing(&v7) >= 0 && v7 )
    return 1;
  return v3;
}
