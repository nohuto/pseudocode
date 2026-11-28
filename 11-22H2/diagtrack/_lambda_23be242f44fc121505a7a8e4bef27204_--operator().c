/*
 * XREFs of _lambda_23be242f44fc121505a7a8e4bef27204_::operator() @ 0x180143FC8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_23be242f44fc121505a7a8e4bef27204__bool_AutoFindFile_const_&_::_Do_call @ 0x18015B9A0 (std--_Func_impl_no_alloc__lambda_23be242f44fc121505a7a8e4bef27204__bool_AutoFindFile_const_-_--_.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800438E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180086DF8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801440B8 (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall lambda_23be242f44fc121505a7a8e4bef27204_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int128 *v5; // rax
  int v6; // eax
  bool v7; // bl
  _QWORD v9[2]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v11; // [rsp+40h] [rbp+7h] BYREF
  __int64 v12; // [rsp+50h] [rbp+17h]
  unsigned __int64 v13; // [rsp+58h] [rbp+1Fh]
  _QWORD v14[4]; // [rsp+60h] [rbp+27h] BYREF

  AutoFindFile::getFullFilePath(a2, &v11);
  std::wstring::substr(&v11, v14, *(_QWORD *)(*(_QWORD *)a1 + 16LL) + 1LL, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v14;
  if ( v14[3] >= 8uLL )
    v4 = (_QWORD *)v14[0];
  v9[0] = v4;
  v9[1] = v14[2];
  v5 = &v11;
  if ( v13 >= 8 )
    v5 = (__int128 *)v11;
  v10[0] = v5;
  v10[1] = v12;
  v6 = Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v3, **(_QWORD **)(a1 + 16), v10, v9);
  **(_DWORD **)(a1 + 8) = v6;
  v7 = v6 >= 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v11);
  return v7;
}
