/*
 * XREFs of ?CheckForMatchingVolume@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEA_N@Z @ 0x180235B84
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180235F0C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U1@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@345@Z @ 0x18000AC0C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U1@U2@U3@@-$_tlgWriteTem.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CheckForMatchingVolume(
        __m128i *a1,
        __m128i *a2,
        bool *a3)
{
  WCHAR *v6; // rbx
  const WCHAR *v7; // rax
  BOOL VolumePathNameW; // ebx
  const char *v9; // r9
  __int64 v10; // rdx
  const WCHAR *v11; // rcx
  unsigned int LastError; // ebx
  WCHAR *v13; // rbx
  const WCHAR *v14; // rax
  BOOL v15; // ebx
  const char *v16; // r9
  __int64 v17; // rdx
  const WCHAR *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  const WCHAR *v22; // rax
  const WCHAR *v23; // rax
  DWORD VolumeSerialNumber; // [rsp+50h] [rbp-69h] BYREF
  DWORD v26; // [rsp+54h] [rbp-65h] BYREF
  int v27; // [rsp+58h] [rbp-61h] BYREF
  int v28; // [rsp+5Ch] [rbp-5Dh] BYREF
  const WCHAR *v29; // [rsp+60h] [rbp-59h] BYREF
  const WCHAR *v30; // [rsp+68h] [rbp-51h] BYREF
  __int64 v31; // [rsp+70h] [rbp-49h] BYREF
  __int16 v32; // [rsp+78h] [rbp-41h]
  LPWSTR v33[3]; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v34; // [rsp+98h] [rbp-21h]
  LPWSTR lpszVolumePathName[3]; // [rsp+A0h] [rbp-19h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-1h]
  __int64 v37; // [rsp+C0h] [rbp+7h] BYREF
  __int16 v38; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *a3 = 0;
  std::wstring::wstring((__int64)lpszVolumePathName, 0x104uLL, 0);
  v6 = (WCHAR *)lpszVolumePathName;
  if ( v36 >= 8 )
    v6 = lpszVolumePathName[0];
  v7 = (const WCHAR *)std::wstring::wstring(&v37, a1);
  if ( *((_QWORD *)v7 + 3) >= 8uLL )
    v7 = *(const WCHAR **)v7;
  VolumePathNameW = GetVolumePathNameW(v7, v6, 0x104u);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
  if ( !VolumePathNameW )
  {
    v10 = 2116LL;
LABEL_11:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
                  v9);
    goto LABEL_31;
  }
  VolumeSerialNumber = 0;
  v11 = (const WCHAR *)lpszVolumePathName;
  if ( v36 >= 8 )
    v11 = lpszVolumePathName[0];
  if ( !GetVolumeInformationW(v11, 0LL, 0, &VolumeSerialNumber, 0LL, 0LL, 0LL, 0) )
  {
    v10 = 2127LL;
    goto LABEL_11;
  }
  std::wstring::wstring((__int64)v33, 0x104uLL, 0);
  v13 = (WCHAR *)v33;
  if ( v34 >= 8 )
    v13 = v33[0];
  v14 = (const WCHAR *)std::wstring::wstring(&v37, a2);
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  v15 = GetVolumePathNameW(v14, v13, 0x104u);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
  if ( !v15 )
  {
    v17 = 2130LL;
LABEL_18:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v17,
                  (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
                  v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    goto LABEL_31;
  }
  v26 = 0;
  v18 = (const WCHAR *)v33;
  if ( v34 >= 8 )
    v18 = v33[0];
  if ( !GetVolumeInformationW(v18, 0LL, 0, &v26, 0LL, 0LL, 0LL, 0) )
  {
    v17 = 2141LL;
    goto LABEL_18;
  }
  *a3 = VolumeSerialNumber == v26;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
  {
    v27 = v21;
    v22 = (const WCHAR *)v33;
    if ( v34 >= 8 )
      v22 = v33[0];
    v29 = v22;
    v31 = a2->m128i_i64[0];
    v32 = 2 * a2->m128i_i16[4];
    v28 = v20;
    v23 = (const WCHAR *)lpszVolumePathName;
    if ( v36 >= 8 )
      v23 = lpszVolumePathName[0];
    v30 = v23;
    v37 = a1->m128i_i64[0];
    v38 = 2 * a1->m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      v19,
      byte_1803A7573,
      v20,
      v21,
      &v37,
      &v30,
      (__int64)&v28,
      &v31,
      &v29,
      (__int64)&v27);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
  LastError = 0;
LABEL_31:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpszVolumePathName);
  return LastError;
}
