/*
 * XREFs of _lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator() @ 0x18020EE64
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e297ea3a45cf992b8d32fc7eb700964c__bool_AutoFindFile_const_&_::_Do_call @ 0x180210100 (std--_Func_impl_no_alloc__lambda_e297ea3a45cf992b8d32fc7eb700964c__bool_AutoFindFil_ea_180210100.c)
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18002331C (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator()(__int64 **a1, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int128 *v5; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v9; // [rsp+40h] [rbp+7h] BYREF
  __int64 v10; // [rsp+50h] [rbp+17h]
  unsigned __int64 v11; // [rsp+58h] [rbp+1Fh]
  _QWORD v12[4]; // [rsp+60h] [rbp+27h] BYREF

  AutoFindFile::getFullFilePath(a2, &v9);
  std::wstring::substr(&v9, v12, (*a1)[2] + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v12;
  if ( v12[3] >= 8uLL )
    v4 = (_QWORD *)v12[0];
  v7[0] = v4;
  v7[1] = v12[2];
  v5 = &v9;
  if ( v11 >= 8 )
    v5 = (__int128 *)v9;
  v8[0] = v5;
  v8[1] = v10;
  Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v3, *a1[1], (__int64)v8, (__int64)v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v9);
  return 1;
}
