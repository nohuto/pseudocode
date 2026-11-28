/*
 * XREFs of ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18023A014
 * Callers:
 *     ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023A738 (-IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_v.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800055CC (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetFileSystemFlags(__m128i *a1, DWORD *a2)
{
  WCHAR *v4; // rbx
  const WCHAR *v5; // rax
  BOOL VolumePathNameW; // ebx
  const char *v7; // r9
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  unsigned int LastError; // ebx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  const WCHAR *v14; // rax
  DWORD v16; // [rsp+40h] [rbp-19h] BYREF
  const WCHAR *v17; // [rsp+48h] [rbp-11h] BYREF
  LPWSTR lpszVolumePathName[3]; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp+Fh]
  __int64 v20; // [rsp+70h] [rbp+17h] BYREF
  __int16 v21; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  std::wstring::wstring((__int64)lpszVolumePathName, 0x104uLL, 0);
  v4 = (WCHAR *)lpszVolumePathName;
  if ( v19 >= 8 )
    v4 = lpszVolumePathName[0];
  v5 = (const WCHAR *)std::wstring::wstring(&v20, a1);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  VolumePathNameW = GetVolumePathNameW(v5, v4, 0x104u);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v20);
  if ( !VolumePathNameW )
  {
    v8 = 2011LL;
LABEL_11:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v8,
                  (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
                  v7);
    goto LABEL_18;
  }
  v9 = (const WCHAR *)lpszVolumePathName;
  if ( v19 >= 8 )
    v9 = lpszVolumePathName[0];
  if ( !GetVolumeInformationW(v9, 0LL, 0, 0LL, 0LL, a2, 0LL, 0) )
  {
    v8 = 2021LL;
    goto LABEL_11;
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 131076LL) )
  {
    v16 = *a2;
    v14 = (const WCHAR *)lpszVolumePathName;
    if ( v19 >= 8 )
      v14 = lpszVolumePathName[0];
    v17 = v14;
    v20 = a1->m128i_i64[0];
    v21 = 2 * a1->m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      v11,
      byte_1803A7421,
      v12,
      v13,
      &v20,
      &v17,
      (__int64)&v16);
  }
  LastError = 0;
LABEL_18:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpszVolumePathName);
  return LastError;
}
