/*
 * XREFs of ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180213860
 * Callers:
 *     ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021362C (--0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001350 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18019A294 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::BuildStringMetadata::Update(Microsoft::Diagnostics::BuildStringMetadata *this)
{
  int BuildString; // eax
  struct _Mtx_internal_imp_t *v3; // rbx
  char *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  const WCHAR *v7; // [rsp+30h] [rbp-38h] BYREF
  _WORD v8[8]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = 0LL;
  v10 = 7LL;
  v8[0] = 0;
  BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString((__int64)v8);
  if ( BuildString >= 0 )
  {
    v3 = (Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 40);
    std::_Mutex_base::lock((Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 40));
    v4 = (char *)this + 120;
    std::wstring::operator=((__int64)v4, (__int64)v8);
    if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 1026LL) )
    {
      if ( *((_QWORD *)v4 + 3) >= 8uLL )
        v4 = *(char **)v4;
      v7 = (const WCHAR *)v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1803FB270,
        byte_1803A378F,
        v5,
        v6,
        &v7);
    }
    _Mtx_unlock(v3);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x2F,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)(unsigned int)BuildString);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
}
