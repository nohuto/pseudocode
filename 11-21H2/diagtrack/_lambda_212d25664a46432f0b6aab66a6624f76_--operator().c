/*
 * XREFs of _lambda_212d25664a46432f0b6aab66a6624f76_::operator() @ 0x1801B71E4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_212d25664a46432f0b6aab66a6624f76__bool_AutoFindFile_const_&_::_Do_call @ 0x1801C1520 (std--_Func_impl_no_alloc__lambda_212d25664a46432f0b6aab66a6624f76__bool_AutoFindFil_ea_1801C1520.c)
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180069D7C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E5D4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800B22E8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B22E8.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall lambda_212d25664a46432f0b6aab66a6624f76_::operator()(__int64 a1, __int64 a2)
{
  __m128i v3; // xmm6
  _OWORD *FullFilePath; // rax
  __int64 v5; // rax
  _QWORD *v6; // rax
  const WCHAR *v7; // rbx
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rax
  HANDLE FileW; // rax
  __m128i v13[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPCWSTR lpExistingFileName[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD Src[4]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v16[32]; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD v17[2]; // [rsp+C8h] [rbp-40h] BYREF

  v3 = *(__m128i *)*(_QWORD *)(a1 + 8);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v17);
  v5 = std::operator+<wchar_t>((__int64)v16, FullFilePath, (void *)L"\\");
  v13[0] = v3;
  v6 = Microsoft::Diagnostics::operator+(Src, v5, v13);
  v13[0] = *(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_diffBaseFileExtension;
  Microsoft::Diagnostics::operator+(lpExistingFileName, (__int64)v6, v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  v7 = *(const WCHAR **)a1;
  v8 = *(const WCHAR **)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
    v8 = *(const WCHAR **)v7;
  v9 = (const WCHAR *)lpExistingFileName;
  if ( lpExistingFileName[3] >= (LPCWSTR)8 )
    v9 = lpExistingFileName[0];
  if ( CopyFileW(v9, v8, 0) >= 0 )
  {
    v10 = (const WCHAR *)std::wstring::wstring(v13, (__int64)v7);
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v10 = *(const WCHAR **)v10;
    FileW = CreateFileW(v10, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      *(void ***)(a1 + 16),
      FileW);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
  return 0;
}
