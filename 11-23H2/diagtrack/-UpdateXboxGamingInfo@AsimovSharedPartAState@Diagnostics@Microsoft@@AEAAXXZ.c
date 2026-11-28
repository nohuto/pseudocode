/*
 * XREFs of ?UpdateXboxGamingInfo@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801876AC
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180183D54 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_9f9eeae69e515d4a32f964417ba23a54_::operator() @ 0x180185270 (_lambda_9f9eeae69e515d4a32f964417ba23a54_--operator().c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800912A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?GetMutableXboxGamingKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801869E8 (-GetMutableXboxGamingKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXboxGamingInfo(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  char *v1; // rsi
  struct _Mtx_internal_imp_t *v2; // rbx
  _QWORD *MutableXboxGamingKeyPath; // rax
  bool v4; // di
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const WCHAR *v8; // [rsp+30h] [rbp-88h] BYREF
  __int128 v9; // [rsp+40h] [rbp-78h] BYREF
  __int128 v10; // [rsp+50h] [rbp-68h] BYREF
  __int64 v11; // [rsp+60h] [rbp-58h] BYREF
  _QWORD v12[4]; // [rsp+70h] [rbp-48h] BYREF

  v1 = (char *)this + 6928;
  v2 = (Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6848);
  v8 = (const WCHAR *)((char *)this + 6848);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6848));
  MutableXboxGamingKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableXboxGamingKeyPath(v12);
  v9 = *(_OWORD *)&off_18037CCA8;
  v10 = *(_OWORD *)std::wstring::operator std::wstring_view(MutableXboxGamingKeyPath, &v11);
  v4 = (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v10, (__int64)&v9, (__int64)v1) < 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  if ( v4 )
    std::wstring::operator=((char **)v1, (char **)&unk_1804537F8);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1024LL) )
  {
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
      v1 = *(char **)v1;
    v8 = (const WCHAR *)v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      v5,
      byte_1803E0DF9,
      v6,
      v7,
      &v8);
  }
  _Mtx_unlock(v2);
}
