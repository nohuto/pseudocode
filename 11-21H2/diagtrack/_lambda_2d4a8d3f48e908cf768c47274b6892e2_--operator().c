/*
 * XREFs of _lambda_2d4a8d3f48e908cf768c47274b6892e2_::operator() @ 0x1802F1C6C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2d4a8d3f48e908cf768c47274b6892e2__bool_long_::_Do_call @ 0x1802F5220 (std--_Func_impl_no_alloc__lambda_2d4a8d3f48e908cf768c47274b6892e2__bool_long_--_Do_call.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800ADBB8 (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18011F0F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180125F54 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_2d4a8d3f48e908cf768c47274b6892e2_::operator()(__int64 *a1, int a2)
{
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *v5; // rax
  __int16 *v6; // rax
  __m128i v8; // [rsp+30h] [rbp-9h] BYREF
  __m128i v9; // [rsp+40h] [rbp+7h] BYREF
  __int16 Src[16]; // [rsp+50h] [rbp+17h] BYREF
  int v11; // [rsp+70h] [rbp+37h]
  __int64 v12; // [rsp+78h] [rbp+3Fh]

  if ( a2 != -2147024891 )
    return 0;
  std::wstring::wstring(Src, &LocaleName);
  v11 = 0x200000;
  v12 = 0LL;
  v8.m128i_i8[0] = 1;
  *(__int32 *)((char *)v8.m128i_i32 + 2) = 0x10000;
  v8.m128i_i16[3] = 32;
  v8.m128i_i64[1] = 0LL;
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Query Directory failed: 0x", v3, v4);
  v9 = v8;
  v6 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v5, (__int64)&v9);
  Microsoft::Diagnostics::WideStringStream::operator<<(v6, 0x80070005);
  v8.m128i_i64[0] = (__int64)L"Error";
  v8.m128i_i64[1] = 5LL;
  v9.m128i_i64[0] = (__int64)L"info";
  v9.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(*a1, &v9, &v8, Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return 1;
}
