/*
 * XREFs of ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A8F50
 * Callers:
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180174E44 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A8F00 (--1LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180112DF4 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180112DF4.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180166CCC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_180166CCC.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x1801752B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::LatencyData *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  __int128 v4; // [rsp+38h] [rbp-49h] BYREF
  HKEY v5[2]; // [rsp+48h] [rbp-39h] BYREF
  __int128 v6; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v7[4]; // [rsp+68h] [rbp-19h] BYREF
  int v8; // [rsp+88h] [rbp+7h]
  __int64 v9; // [rsp+90h] [rbp+Fh]
  _QWORD Src[4]; // [rsp+98h] [rbp+17h] BYREF
  int v11; // [rsp+B8h] [rbp+37h]
  __int64 v12; // [rsp+C0h] [rbp+3Fh]

  v5[0] = 0LL;
  v4 = *(_OWORD *)&off_180349680;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v4, v5, 0LL, 0xF003Fu, 0) >= 0 )
  {
    v4 = *(_OWORD *)&off_180349660;
    Microsoft::Diagnostics::Utils::Registry::SetQword(v5[0], &v4, *((_QWORD *)this + 12));
    v4 = *(_OWORD *)&off_180349670;
    Microsoft::Diagnostics::Utils::Registry::SetQword(v5[0], &v4, *((_QWORD *)this + 13));
    v4 = *(_OWORD *)&off_180349640;
    Microsoft::Diagnostics::Utils::Registry::SetQword(v5[0], &v4, *((_QWORD *)this + 14));
    std::wstring::wstring(Src, &LocaleName);
    v11 = 0x200000;
    v12 = 0LL;
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, *((double *)this + 15));
    std::wstring::wstring(v7, &LocaleName);
    v8 = 0x200000;
    v9 = 0LL;
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)v7, *((double *)this + 16));
    v2 = Src;
    if ( Src[3] >= 8uLL )
      v2 = (_QWORD *)Src[0];
    *(_QWORD *)&v4 = v2;
    *((_QWORD *)&v4 + 1) = Src[2];
    v6 = *(_OWORD *)&off_180349630;
    Microsoft::Diagnostics::Utils::Registry::SetString(v5[0], &v6, &v4);
    v3 = v7;
    if ( v7[3] >= 8uLL )
      v3 = (_QWORD *)v7[0];
    *(_QWORD *)&v4 = v3;
    *((_QWORD *)&v4 + 1) = v7[2];
    v6 = v4;
    v4 = *(_OWORD *)&off_180349650;
    Microsoft::Diagnostics::Utils::Registry::SetString(v5[0], &v4, &v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  else if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 1024LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803ADE52);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v5);
}
