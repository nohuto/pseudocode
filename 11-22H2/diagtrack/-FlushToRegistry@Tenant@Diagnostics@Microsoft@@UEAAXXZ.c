/*
 * XREFs of ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BCB60
 * Callers:
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BF350 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18001E8E0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18001ECF8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBC38 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18010ABE0 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180111924 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::Tenant::FlushToRegistry(Microsoft::Diagnostics::Tenant *this)
{
  _QWORD *SettingsKey; // rax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  Microsoft::Diagnostics::BandwidthMonitor *v6; // rcx
  HKEY v7[2]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v8; // [rsp+40h] [rbp+7h] BYREF
  __int64 v9; // [rsp+50h] [rbp+17h] BYREF
  _OWORD v10[2]; // [rsp+60h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  if ( *((_BYTE *)this + 88) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
    v7[0] = 0LL;
    SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v10);
    v8 = *(_OWORD *)std::wstring::operator std::wstring_view(SettingsKey, &v9);
    v3 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v8, v7, 0LL, 0xF003Fu, 0);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D,
        (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
        (const char *)(unsigned int)v3);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
    if ( v7[0] )
    {
      v8 = *(_OWORD *)&off_180387090;
      v4 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)v7[0], &v8, *((_DWORD *)this + 23));
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x34,
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v4);
      v8 = *(_OWORD *)&off_180387060;
      v5 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)v7[0], &v8, *((_DWORD *)this + 24));
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x35,
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v5);
      v6 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)this + 15);
      if ( v6 )
        Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(v6);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v7);
    _Mtx_unlock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  }
}
