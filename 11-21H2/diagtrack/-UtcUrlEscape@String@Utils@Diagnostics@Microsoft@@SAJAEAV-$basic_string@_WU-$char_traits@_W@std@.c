/*
 * XREFs of ?UtcUrlEscape@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180205544
 * Callers:
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180204490 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800052E4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180005B04 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007F000 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::UtcUrlEscape(const WCHAR *pszUrl)
{
  const WCHAR *v2; // rdi
  WCHAR *v3; // rdx
  HRESULT v4; // esi
  WCHAR *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  DWORD pcchEscaped; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  PWSTR pszEscaped[3]; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = pszUrl;
  if ( *((_QWORD *)pszUrl + 3) >= 8uLL )
    v2 = *(const WCHAR **)pszUrl;
  try
  {
    pcchEscaped = *((_DWORD *)pszUrl + 4) + 1;
    std::wstring::wstring((__int64)pszEscaped, pcchEscaped, 0);
    v3 = (WCHAR *)pszEscaped;
    if ( v16 >= 8 )
      v3 = pszEscaped[0];
    v4 = UrlEscapeW(v2, v3, &pcchEscaped, 0x43000u);
    if ( v4 == -2147467261 )
    {
      std::wstring::resize(pszEscaped, pcchEscaped);
      v5 = (WCHAR *)pszEscaped;
      if ( v16 >= 8 )
        v5 = pszEscaped[0];
      v4 = UrlEscapeW(v2, v5, &pcchEscaped, 0x43000u);
    }
    if ( v4 >= 0 )
    {
      std::wstring::resize(pszEscaped, pcchEscaped);
      if ( *((PWSTR *)pszUrl + 2) != pszEscaped[2]
        && (unsigned int)dword_1803FB270 > 5
        && tlgKeywordOn((__int64)&dword_1803FB270, 0x20000LL) )
      {
        v14 = v10;
        v13 = (__int64)v2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
          (__int64)&dword_1803FB270,
          (unsigned __int8 *)dword_1803A26AA,
          v10,
          v11,
          (const WCHAR **)&v13,
          (const WCHAR **)&v14);
      }
      std::wstring::operator=((__int64)pszUrl, (__int64)pszEscaped);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszEscaped);
      result = 0LL;
    }
    else
    {
      if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 0x20000LL) )
      {
        LODWORD(v13) = v4;
        v14 = (__int64)v2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1803FB270,
          (unsigned __int8 *)dword_1803A2668,
          v6,
          v7,
          (const WCHAR **)&v14,
          (__int64)&v13);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszEscaped);
      result = (unsigned int)v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7D0,
                           (__int64)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
                           v8);
  }
  return result;
}
