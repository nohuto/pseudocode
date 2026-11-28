/*
 * XREFs of ?MergeEtls@GetFileActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18030CAB4
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18030B730 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800835D0 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int16 *__fastcall Microsoft::Diagnostics::GetFileActionDef::MergeEtls(__int64 a1, __int128 *a2, __int64 a3)
{
  __int16 *result; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 (__fastcall ***v7)(); // rdx
  __int16 *v8; // rax
  __int16 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  unsigned int v12; // [rsp+20h] [rbp-79h] BYREF
  __int128 v13; // [rsp+30h] [rbp-69h] BYREF
  __int128 v14; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v15[8]; // [rsp+50h] [rbp-49h] BYREF
  char v16; // [rsp+90h] [rbp-9h]
  __int64 (__fastcall **v17)(); // [rsp+A0h] [rbp+7h] BYREF
  __int128 v18; // [rsp+A8h] [rbp+Fh]
  __int64 (__fastcall ***v19)(); // [rsp+D8h] [rbp+3Fh]

  v12 = 0;
  v15[0] = off_18037A048;
  v15[1] = a3;
  v15[7] = v15;
  v16 = 1;
  *(_QWORD *)&v13 = &v12;
  *((_QWORD *)&v13 + 1) = a3;
  v17 = off_18037A078;
  v18 = v13;
  v19 = &v17;
  *(_QWORD *)&v13 = L"*.etl*";
  *((_QWORD *)&v13 + 1) = 6LL;
  v14 = *a2;
  result = (__int16 *)Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
                        &v14,
                        &v13,
                        (__int64)&v17,
                        (__int64)v15);
  if ( v19 )
  {
    v7 = &v17;
    LOBYTE(v7) = v19 != &v17;
    result = (__int16 *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v19)[4])(
                          v19,
                          v7);
  }
  if ( v12 )
  {
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (__int16 *)(a3 + 168),
           L"Merge succeeded, but some events were lost: ",
           v5,
           v6);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v8, v12);
    return Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"\r\n", v10, v11);
  }
  return result;
}
