/*
 * XREFs of ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x1802F3B20
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x1802F4418 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_1802F4418.c)
 * Callees:
 *     ?QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18002762C (-QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E5D4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800ADBB8 (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18011F0F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180125F54 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::QuerySecurity(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        char a4,
        unsigned __int8 a5)
{
  DWORD dwFlagsAndAttributes; // eax
  const WCHAR *v9; // rcx
  HANDLE FileW; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rax
  __int16 *v14; // rbx
  signed int LastError; // eax
  int ObjectSecurityDescriptorAsString; // eax
  unsigned int v17; // esi
  __int64 v18; // r8
  const char *v19; // r9
  __int16 *v20; // rax
  __int16 *v21; // rax
  __m128i v23; // [rsp+40h] [rbp-81h] BYREF
  __m128i v24; // [rsp+50h] [rbp-71h] BYREF
  HANDLE handle; // [rsp+60h] [rbp-61h] BYREF
  _QWORD Src[4]; // [rsp+68h] [rbp-59h] BYREF
  int v27; // [rsp+88h] [rbp-39h]
  __int64 v28; // [rsp+90h] [rbp-31h]
  LPCWSTR lpFileName[4]; // [rsp+98h] [rbp-29h] BYREF
  __int16 v30[16]; // [rsp+B8h] [rbp-9h] BYREF
  int v31; // [rsp+D8h] [rbp+17h]
  __int64 v32; // [rsp+E0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  handle = (HANDLE)-1LL;
  std::wstring::wstring(lpFileName, *(const void **)a3, *(_QWORD *)(a3 + 8));
  dwFlagsAndAttributes = a5 << 21;
  v9 = (const WCHAR *)lpFileName;
  if ( a4 )
    dwFlagsAndAttributes |= 0x2000000u;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v9 = lpFileName[0];
  FileW = CreateFileW(v9, 0x20000u, 7u, 0LL, 3u, dwFlagsAndAttributes, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &handle,
    FileW);
  if ( (((unsigned __int64)handle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    Src[2] = 0LL;
    Src[3] = 7LL;
    LOWORD(Src[0]) = 0;
    ObjectSecurityDescriptorAsString = Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString(
                                         handle,
                                         SE_FILE_OBJECT,
                                         Src);
    v17 = ObjectSecurityDescriptorAsString;
    if ( ObjectSecurityDescriptorAsString >= 0 )
    {
      v24.m128i_i64[0] = (__int64)L"info";
      v24.m128i_i64[1] = 4LL;
      v23 = *a2;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, &v24, &v23, Src);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAE9,
        (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)(unsigned int)ObjectSecurityDescriptorAsString);
      std::wstring::wstring(v30, &LocaleName);
      v31 = 0x200000;
      v32 = 0LL;
      v23.m128i_i8[0] = 1;
      *(__int32 *)((char *)v23.m128i_i32 + 2) = 0x10000;
      v23.m128i_i16[3] = 32;
      v23.m128i_i64[1] = 0LL;
      v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v30, L"Query SDDL failed: 0x", v18, v19);
      v24 = (__m128i)v23.m128i_u64[0];
      v21 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v20, (__int64)&v24);
      Microsoft::Diagnostics::WideStringStream::operator<<(v21, v17);
      v24.m128i_i64[0] = (__int64)L"info";
      v24.m128i_i64[1] = 4LL;
      v23 = *a2;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, &v24, &v23, v30);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
    }
  }
  else
  {
    std::wstring::wstring(Src, &LocaleName);
    v27 = 0x200000;
    v28 = 0LL;
    v23.m128i_i8[0] = 1;
    *(__int32 *)((char *)v23.m128i_i32 + 2) = 0x10000;
    v23.m128i_i16[3] = 32;
    v23.m128i_i64[1] = 0LL;
    v13 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)Src,
            L"QuerySecurity CreateFile failed: 0x",
            v11,
            v12);
    v24 = (__m128i)v23.m128i_u64[0];
    v14 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v13, (__int64)&v24);
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::Diagnostics::WideStringStream::operator<<(v14, LastError);
    v23.m128i_i64[0] = (__int64)L"Error";
    v23.m128i_i64[1] = 5LL;
    v24.m128i_i64[0] = (__int64)L"info";
    v24.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, &v24, &v23, Src);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&handle);
}
