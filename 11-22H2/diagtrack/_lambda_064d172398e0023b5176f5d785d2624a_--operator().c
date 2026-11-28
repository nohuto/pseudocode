/*
 * XREFs of _lambda_064d172398e0023b5176f5d785d2624a_::operator() @ 0x180218FBC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_064d172398e0023b5176f5d785d2624a__bool_AutoFindFile_const_&_::_Do_call @ 0x18021A250 (std--_Func_impl_no_alloc__lambda_064d172398e0023b5176f5d785d2624a__bool_AutoFindFil_ea_18021A250.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800438E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180086DF8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801440B8 (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_064d172398e0023b5176f5d785d2624a_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // r10
  __m128i v6; // [rsp+20h] [rbp-39h] BYREF
  __m128i v7; // [rsp+30h] [rbp-29h] BYREF
  __int64 v8; // [rsp+40h] [rbp-19h] BYREF
  __int64 v9; // [rsp+50h] [rbp-9h] BYREF
  _OWORD v10[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v11[4]; // [rsp+80h] [rbp+27h] BYREF

  AutoFindFile::getFullFilePath(a2, v10);
  std::wstring::substr(v10, v11, *(_QWORD *)(*(_QWORD *)a1 + 16LL) + 1LL, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = *(__m128i *)std::wstring::operator std::wstring_view(v11, &v8);
  v7 = *(__m128i *)std::wstring::operator std::wstring_view(v10, &v9);
  LOBYTE(a1) = (int)Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v3, v4, &v7, &v6) >= 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
  return a1;
}
