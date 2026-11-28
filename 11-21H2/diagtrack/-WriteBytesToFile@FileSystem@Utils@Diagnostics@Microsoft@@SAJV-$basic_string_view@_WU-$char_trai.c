/*
 * XREFs of ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x1800AEEC8
 * Callers:
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800132EC (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800AFE24 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800289DC (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E5D4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1?$lambda_call@V_lambda_988ceb406e6e1a306e23439827c2535a_@@@details@wil@@QEAA@XZ @ 0x1800AED84 (--1-$lambda_call@V_lambda_988ceb406e6e1a306e23439827c2535a_@@@details@wil@@QEAA@XZ.c)
 *     ??$scope_exit@V_lambda_988ceb406e6e1a306e23439827c2535a_@@@wil@@YA?AV?$lambda_call@V_lambda_988ceb406e6e1a306e23439827c2535a_@@@details@0@$$QEAV_lambda_988ceb406e6e1a306e23439827c2535a_@@@Z @ 0x1800AEDA4 (--$scope_exit@V_lambda_988ceb406e6e1a306e23439827c2535a_@@@wil@@YA-AV-$lambda_call@V_lambda_988c.c)
 *     ??0_lambda_988ceb406e6e1a306e23439827c2535a_@@QEAA@AEAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800AEDBC (--0_lambda_988ceb406e6e1a306e23439827c2535a_@@QEAA@AEAJAEBV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180135A64 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x18014A7F0 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(__m128i *a1, __int64 a2, __m128i *a3)
{
  __int128 *v5; // rax
  const WCHAR *v6; // rax
  bool v7; // bl
  unsigned int v8; // ebx
  const WCHAR *v10; // rcx
  HANDLE v11; // rax
  const WCHAR *v12; // rcx
  HANDLE FileW; // rax
  HANDLE v14; // rbx
  signed int LastError; // eax
  signed int v16; // eax
  unsigned int v17; // edi
  int dwCreationDisposition; // [rsp+20h] [rbp-79h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-79h]
  unsigned int v20; // [rsp+40h] [rbp-59h] BYREF
  HANDLE hFile; // [rsp+48h] [rbp-51h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+50h] [rbp-49h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v24[24]; // [rsp+68h] [rbp-31h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+80h] [rbp-19h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+98h] [rbp-1h] BYREF
  unsigned __int64 v27; // [rsp+B0h] [rbp+17h]
  _QWORD v28[4]; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v20 = 0;
  NumberOfBytesWritten = 0;
  hFile = (HANDLE)-1LL;
  std::wstring::wstring(lpFileName, a1);
  v5 = (__int128 *)_lambda_988ceb406e6e1a306e23439827c2535a_::_lambda_988ceb406e6e1a306e23439827c2535a_(
                     SecurityDescriptor,
                     (__int64)&v20,
                     (__int64)lpFileName);
  wil::scope_exit<_lambda_988ceb406e6e1a306e23439827c2535a_>((__int64)v24, v5);
  if ( a3->m128i_i64[1] )
  {
    SecurityDescriptor[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (__int64 *)SecurityDescriptor,
      0LL);
    v6 = (const WCHAR *)std::wstring::wstring(v28, a3);
    if ( *((_QWORD *)v6 + 3) >= 8uLL )
      v6 = *(const WCHAR **)v6;
    v7 = !ConvertStringSecurityDescriptorToSecurityDescriptorW(v6, 1u, SecurityDescriptor, 0LL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    if ( v7 )
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x24E,
             (int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
             (const char *)0x53A);
      if ( SecurityDescriptor[0] )
        LocalFree(SecurityDescriptor[0]);
      wil::details::lambda_call<_lambda_988ceb406e6e1a306e23439827c2535a_>::~lambda_call<_lambda_988ceb406e6e1a306e23439827c2535a_>((__int64)v24);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
      return v8;
    }
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor[0];
    SecurityAttributes.bInheritHandle = 0;
    v10 = (const WCHAR *)lpFileName;
    if ( v27 >= 8 )
      v10 = lpFileName[0];
    v11 = CreateFileW(v10, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      v11);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(SecurityDescriptor);
  }
  else
  {
    v12 = (const WCHAR *)lpFileName;
    if ( v27 >= 8 )
      v12 = lpFileName[0];
    FileW = CreateFileW(v12, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
  }
  v14 = hFile;
  if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    v20 = v8;
    if ( (v8 & 0x80000000) != 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x272,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)v8,
        dwCreationDisposition);
    wil::details::lambda_call<_lambda_988ceb406e6e1a306e23439827c2535a_>::~lambda_call<_lambda_988ceb406e6e1a306e23439827c2535a_>((__int64)v24);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
    return v8;
  }
  if ( WriteFile(hFile, *(LPCVOID *)(a2 + 8), *(_DWORD *)a2, &NumberOfBytesWritten, 0LL) )
  {
    wil::details::lambda_call<_lambda_988ceb406e6e1a306e23439827c2535a_>::~lambda_call<_lambda_988ceb406e6e1a306e23439827c2535a_>((__int64)v24);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
    CloseHandle(v14);
    return 0LL;
  }
  else
  {
    v16 = GetLastError();
    v17 = v16;
    if ( v16 > 0 )
      v17 = (unsigned __int16)v16 | 0x80070000;
    v20 = v17;
    if ( (v17 & 0x80000000) != 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x278,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)v17,
        dwCreationDispositiona);
    wil::details::lambda_call<_lambda_988ceb406e6e1a306e23439827c2535a_>::~lambda_call<_lambda_988ceb406e6e1a306e23439827c2535a_>((__int64)v24);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
    hFile = v14;
    SecurityDescriptor[0] = CloseHandle;
    wistd::invoke<int (*)(void *),void * &>(SecurityDescriptor, &hFile);
    return v17;
  }
}
