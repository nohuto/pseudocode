/*
 * XREFs of ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802850C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800BA164 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180154ED8 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802827F0 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::AriaTenant::FlushToRegistry(Microsoft::Diagnostics::AriaTenant *this)
{
  _QWORD *SettingsKey; // rax
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  int Key; // eax
  int v9; // eax
  HKEY hKey; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-11h] BYREF
  __int128 v12; // [rsp+48h] [rbp-9h] BYREF
  __int128 v13; // [rsp+58h] [rbp+7h] BYREF
  __int128 v14; // [rsp+68h] [rbp+17h]
  __int128 v15[2]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  Microsoft::Diagnostics::Tenant::FlushToRegistry(this);
  if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::AriaTenant *))(*(_QWORD *)this + 40LL))(this) )
  {
    hKey = 0LL;
    SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v15);
    if ( SettingsKey[3] >= 8uLL )
      SettingsKey = (_QWORD *)*SettingsKey;
    *(_QWORD *)&v12 = SettingsKey;
    v3 = -1LL;
    do
      ++v3;
    while ( *((_WORD *)SettingsKey + v3) );
    *((_QWORD *)&v12 + 1) = v3;
    v13 = v12;
    v4 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v13, &hKey, 0LL, 0xF003Fu, 0);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC3,
        (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
        (const char *)(unsigned int)v4);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
    if ( hKey )
    {
      std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
      v5 = **((_QWORD **)this + 76);
      *(_QWORD *)&v12 = v5;
      while ( !*(_BYTE *)(v5 + 25) )
      {
        v6 = (_QWORD *)(v5 + 32);
        v11 = 0LL;
        v7 = v6[2];
        if ( v6[3] >= 8uLL )
          v6 = (_QWORD *)*v6;
        *(_QWORD *)&v14 = v6;
        *((_QWORD *)&v14 + 1) = v7;
        v15[0] = v14;
        Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(hKey, v15, (HKEY *)&v11, 0LL, 0xF003Fu, 0);
        if ( Key < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xCE,
            (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
            (const char *)(unsigned int)Key);
        *(_QWORD *)&v13 = L"Enabled";
        *((_QWORD *)&v13 + 1) = 7LL;
        v15[0] = v13;
        v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(v11, v15, 1);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xCF,
            (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
            (const char *)(unsigned int)v9);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v11);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v12);
        v5 = v12;
      }
      _Mtx_unlock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
}
