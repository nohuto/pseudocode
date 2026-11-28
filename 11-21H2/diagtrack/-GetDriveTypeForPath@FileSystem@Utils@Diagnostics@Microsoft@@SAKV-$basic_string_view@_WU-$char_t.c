/*
 * XREFs of ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180239E84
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
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetDriveTypeForPath(__m128i *a1)
{
  WCHAR *v2; // rbx
  const WCHAR *v3; // rax
  BOOL VolumePathNameW; // ebx
  const char *v5; // r9
  unsigned int DriveTypeW; // ebx
  const WCHAR *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  const WCHAR *v10; // rcx
  unsigned int v12; // [rsp+40h] [rbp-9h] BYREF
  const WCHAR *v13; // [rsp+48h] [rbp-1h] BYREF
  LPWSTR lpszVolumePathName[3]; // [rsp+50h] [rbp+7h] BYREF
  unsigned __int64 v15; // [rsp+68h] [rbp+1Fh]
  __int64 v16; // [rsp+70h] [rbp+27h] BYREF
  __int16 v17; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  std::wstring::wstring((__int64)lpszVolumePathName, 0x104uLL, 0);
  v2 = (WCHAR *)lpszVolumePathName;
  if ( v15 >= 8 )
    v2 = lpszVolumePathName[0];
  v3 = (const WCHAR *)std::wstring::wstring(&v16, a1);
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  VolumePathNameW = GetVolumePathNameW(v3, v2, 0x104u);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v16);
  if ( VolumePathNameW )
  {
    v7 = (const WCHAR *)lpszVolumePathName;
    if ( v15 >= 8 )
      v7 = lpszVolumePathName[0];
    DriveTypeW = GetDriveTypeW(v7);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 131076LL) )
    {
      v12 = DriveTypeW;
      v10 = (const WCHAR *)lpszVolumePathName;
      if ( v15 >= 8 )
        v10 = lpszVolumePathName[0];
      v13 = v10;
      v16 = a1->m128i_i64[0];
      v17 = 2 * a1->m128i_i16[4];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        byte_1803A7476,
        v8,
        v9,
        &v16,
        &v13,
        (__int64)&v12);
    }
  }
  else
  {
    DriveTypeW = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x7FF,
                   (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
                   v5);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpszVolumePathName);
  return DriveTypeW;
}
