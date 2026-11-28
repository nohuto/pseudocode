/*
 * XREFs of ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E5608
 * Callers:
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180161D38 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E55B8 (--1LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18001ECF8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800EF434 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800EF434.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBFA8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18011CA74 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_18011CA74.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x180163160 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::LatencyData *this)
{
  __int64 v2; // rcx
  HKEY v3[2]; // [rsp+38h] [rbp-59h] BYREF
  __int128 v4; // [rsp+48h] [rbp-49h] BYREF
  __int128 v5; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v6[2]; // [rsp+68h] [rbp-29h] BYREF
  __int16 v7[16]; // [rsp+78h] [rbp-19h] BYREF
  int v8; // [rsp+98h] [rbp+7h]
  __int64 v9; // [rsp+A0h] [rbp+Fh]
  __int16 Src[16]; // [rsp+A8h] [rbp+17h] BYREF
  int v11; // [rsp+C8h] [rbp+37h]
  __int64 v12; // [rsp+D0h] [rbp+3Fh]

  v3[0] = 0LL;
  v4 = *(_OWORD *)&off_180387F20;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v4, v3, 0LL, 0xF003Fu, 0) >= 0 )
  {
    v4 = *(_OWORD *)&off_180387F30;
    Microsoft::Diagnostics::Utils::Registry::SetQword(v3[0], &v4, *((_QWORD *)this + 12));
    v4 = *(_OWORD *)&off_180387F50;
    Microsoft::Diagnostics::Utils::Registry::SetQword(v3[0], &v4, *((_QWORD *)this + 13));
    v4 = *(_OWORD *)&off_180387F40;
    Microsoft::Diagnostics::Utils::Registry::SetQword(v3[0], &v4, *((_QWORD *)this + 14));
    std::wstring::wstring(Src, &LocaleName);
    v11 = 0x200000;
    v12 = 0LL;
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, *((double *)this + 15));
    std::wstring::wstring(v7, &LocaleName);
    v8 = 0x200000;
    v9 = 0LL;
    Microsoft::Diagnostics::WideStringStream::operator<<(v7, *((double *)this + 16));
    v4 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v6);
    v5 = *(_OWORD *)&off_180387F00;
    Microsoft::Diagnostics::Utils::Registry::SetString(v3[0], &v5, &v4);
    v5 = *(_OWORD *)std::wstring::operator std::wstring_view(v7, v6);
    v4 = *(_OWORD *)&off_180387F10;
    Microsoft::Diagnostics::Utils::Registry::SetString(v3[0], &v4, &v5);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  else if ( (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 1024LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1803F7DE5);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v3);
}
