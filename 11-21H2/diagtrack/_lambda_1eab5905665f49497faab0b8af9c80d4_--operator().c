/*
 * XREFs of _lambda_1eab5905665f49497faab0b8af9c80d4_::operator() @ 0x18019F668
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1eab5905665f49497faab0b8af9c80d4__bool_AutoFindFile_const_&_::_Do_call @ 0x1801A9FD0 (std--_Func_impl_no_alloc__lambda_1eab5905665f49497faab0b8af9c80d4__bool_AutoFindFil_ea_1801A9FD0.c)
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_1eab5905665f49497faab0b8af9c80d4_::operator()(__int64 a1, __int64 a2)
{
  void *v2; // rbx
  SECURITY_INFORMATION v3; // edi
  _OWORD *FullFilePath; // rax
  const char *v5; // r9
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ++**(_DWORD **)(a1 + 16);
  v2 = **(void ***)(a1 + 8);
  v3 = *(_DWORD *)a1;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v7);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(_OWORD **)FullFilePath;
  if ( !SetFileSecurityW((LPCWSTR)FullFilePath, v3, v2) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x8CF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  return 1;
}
