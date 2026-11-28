/*
 * XREFs of ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEA_NPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180235724
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180235F0C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180236A10 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800289DC (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E5D4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D9730 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180135A64 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?CheckTokenAccess@Os@Utils@Diagnostics@Microsoft@@SAJAEA_NKPEAX1AEAU_GENERIC_MAPPING@@@Z @ 0x180235E4C (-CheckTokenAccess@Os@Utils@Diagnostics@Microsoft@@SAJAEA_NKPEAX1AEAU_GENERIC_MAPPING@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath(
        __m128i *a1,
        void *a2,
        __int64 a3,
        bool *a4,
        void **a5)
{
  const WCHAR *v7; // rcx
  DWORD NamedSecurityInfoW; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  const char *v12; // r9
  unsigned int LastError; // ebx
  int v14; // eax
  unsigned int v15; // edi
  const WCHAR *v16; // rcx
  HANDLE FileW; // rax
  const char *v18; // r9
  unsigned int v19; // ebx
  DWORD SecurityInfo; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  PSECURITY_DESCRIPTOR ppSecurityDescriptor[2]; // [rsp+40h] [rbp-98h] BYREF
  DWORD AccessMask[4]; // [rsp+50h] [rbp-88h] BYREF
  HANDLE phNewToken; // [rsp+60h] [rbp-78h] BYREF
  PACL ppDacl; // [rsp+68h] [rbp-70h] BYREF
  PSID ppsidGroup; // [rsp+70h] [rbp-68h] BYREF
  PSID ppsidOwner; // [rsp+78h] [rbp-60h] BYREF
  LPCWSTR pObjectName[3]; // [rsp+80h] [rbp-58h] BYREF
  unsigned __int64 v31; // [rsp+98h] [rbp-40h]
  GENERIC_MAPPING GenericMapping; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    AccessMask[0] = 0x40000000;
    *a4 = 0;
    std::wstring::wstring(pObjectName, a1);
    ppSecurityDescriptor[0] = 0LL;
    ppsidOwner = 0LL;
    ppsidGroup = 0LL;
    ppDacl = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (__int64 *)ppSecurityDescriptor,
      0LL);
    v7 = (const WCHAR *)pObjectName;
    if ( v31 >= 8 )
      v7 = pObjectName[0];
    NamedSecurityInfoW = GetNamedSecurityInfoW(
                           v7,
                           SE_FILE_OBJECT,
                           7u,
                           &ppsidOwner,
                           &ppsidGroup,
                           &ppDacl,
                           0LL,
                           ppSecurityDescriptor);
    if ( NamedSecurityInfoW )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x60F,
             (int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
             (const char *)NamedSecurityInfoW);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(ppSecurityDescriptor);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pObjectName);
      return v9;
    }
    GenericMapping.GenericRead = 1179785;
    GenericMapping.GenericWrite = 1179926;
    GenericMapping.GenericExecute = 1179808;
    GenericMapping.GenericAll = 2032127;
    MapGenericMask(AccessMask, &GenericMapping);
    phNewToken = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)&phNewToken,
      0LL);
    if ( !DuplicateTokenEx(a2, 0xF01FFu, 0LL, SecurityIdentification, TokenImpersonation, &phNewToken) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x61D,
                    (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
                    v12);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phNewToken);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(ppSecurityDescriptor);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pObjectName);
      return LastError;
    }
    v14 = Microsoft::Diagnostics::Utils::Os::CheckTokenAccess(
            a4,
            AccessMask[0],
            ppSecurityDescriptor[0],
            phNewToken,
            &GenericMapping);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x623,
        (int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)(unsigned int)v14);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phNewToken);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(ppSecurityDescriptor);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pObjectName);
      return v15;
    }
    if ( !*a4 || !a5 )
      goto LABEL_11;
    v16 = (const WCHAR *)pObjectName;
    if ( v31 >= 8 )
      v16 = pObjectName[0];
    FileW = CreateFileW(v16, 0x80000000, 3u, 0LL, 3u, 0x2000000u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a5,
      FileW);
    if ( (((unsigned __int64)*a5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v19 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x639,
              (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
              v18);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phNewToken);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(ppSecurityDescriptor);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pObjectName);
      return v19;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (__int64 *)ppSecurityDescriptor,
      0LL);
    SecurityInfo = GetSecurityInfo(
                     *a5,
                     SE_FILE_OBJECT,
                     7u,
                     &ppsidOwner,
                     &ppsidGroup,
                     &ppDacl,
                     0LL,
                     ppSecurityDescriptor);
    if ( SecurityInfo )
    {
      v21 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x646,
              (int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
              (const char *)SecurityInfo);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phNewToken);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(ppSecurityDescriptor);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pObjectName);
      return v21;
    }
    v22 = Microsoft::Diagnostics::Utils::Os::CheckTokenAccess(
            a4,
            AccessMask[0],
            ppSecurityDescriptor[0],
            phNewToken,
            &GenericMapping);
    v23 = v22;
    if ( v22 >= 0 )
    {
LABEL_11:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phNewToken);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(ppSecurityDescriptor);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pObjectName);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64C,
      (int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
      (const char *)(unsigned int)v22);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phNewToken);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(ppSecurityDescriptor);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pObjectName);
    result = v23;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x651,
                           (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
                           v10);
  }
  return result;
}
