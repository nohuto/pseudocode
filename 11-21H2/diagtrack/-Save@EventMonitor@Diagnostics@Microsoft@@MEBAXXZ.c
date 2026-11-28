/*
 * XREFs of ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180165840
 * Callers:
 *     ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016569C (--1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x1801656E0 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800BA164 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BA650 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventMonitor::Save(Microsoft::Diagnostics::EventMonitor *this)
{
  _QWORD *v2; // rax
  int *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  HKEY hKey[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v8; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-30h] BYREF

  Microsoft::Diagnostics::EventMonitor::GetRegKeyName((__int64)this, (__int64)v9);
  hKey[0] = 0LL;
  v2 = v9;
  if ( v9[3] >= 8uLL )
    v2 = (_QWORD *)v9[0];
  *(_QWORD *)&v8 = v2;
  *((_QWORD *)&v8 + 1) = v9[2];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v8, hKey, 0LL, 0xF003Fu, 0) >= 0 )
  {
    v8 = *(_OWORD *)&off_1803361E8;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], &v8, *((_DWORD *)this + 16));
    v8 = *(_OWORD *)&off_180334638;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], &v8, *((_DWORD *)this + 17));
    v8 = *(_OWORD *)&off_1803361D8;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], &v8, *((_DWORD *)this + 18));
    v3 = (int *)*((_QWORD *)this + 5);
    v8 = *(_OWORD *)&off_180334700;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], &v8, *v3);
    v4 = *((_QWORD *)this + 5);
    v8 = *(_OWORD *)&off_1803361F8;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], &v8, *(_DWORD *)(v4 + 4));
    v5 = *((_QWORD *)this + 5);
    v8 = *(_OWORD *)&off_1803361C8;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], &v8, *(_DWORD *)(v5 + 8));
    v6 = *((_QWORD *)this + 5);
    v8 = *(_OWORD *)&off_1803346F0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], &v8, *(_DWORD *)(v6 + 12));
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  else
  {
    if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 1024LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803AF6C6);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
}
