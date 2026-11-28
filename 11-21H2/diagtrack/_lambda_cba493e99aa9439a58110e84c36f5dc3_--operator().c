/*
 * XREFs of _lambda_cba493e99aa9439a58110e84c36f5dc3_::operator() @ 0x18020ED78
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_cba493e99aa9439a58110e84c36f5dc3__bool_AutoFindFile_const_&_::_Do_call @ 0x1802100E0 (std--_Func_impl_no_alloc__lambda_cba493e99aa9439a58110e84c36f5dc3__bool_AutoFindFil_ea_1802100E0.c)
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18002331C (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall lambda_cba493e99aa9439a58110e84c36f5dc3_::operator()(__int64 **a1, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int128 *v5; // rax
  bool v6; // bl
  _QWORD v8[2]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v9[2]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v10; // [rsp+40h] [rbp+7h] BYREF
  __int64 v11; // [rsp+50h] [rbp+17h]
  unsigned __int64 v12; // [rsp+58h] [rbp+1Fh]
  _QWORD v13[4]; // [rsp+60h] [rbp+27h] BYREF

  AutoFindFile::getFullFilePath(a2, &v10);
  std::wstring::substr(&v10, v13, (*a1)[2] + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v13;
  if ( v13[3] >= 8uLL )
    v4 = (_QWORD *)v13[0];
  v8[0] = v4;
  v8[1] = v13[2];
  v5 = &v10;
  if ( v12 >= 8 )
    v5 = (__int128 *)v10;
  v9[0] = v5;
  v9[1] = v11;
  v6 = (int)Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v3, *a1[1], (__int64)v9, (__int64)v8) >= 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v10);
  return v6;
}
