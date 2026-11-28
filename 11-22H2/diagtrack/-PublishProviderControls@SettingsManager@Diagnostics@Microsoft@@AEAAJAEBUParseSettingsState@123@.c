/*
 * XREFs of ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1801612C8
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x18002189C (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18001ECF8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBC38 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?clear@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAXXZ @ 0x18015A8D4 (-clear@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180186914 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??$emplace_back@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA?A_TAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801AEA54 (--$emplace_back@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-.c)
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x1801C85EC (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vi_ea_1801C85EC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PublishProviderControls(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsManager::ParseSettingsState *a2)
{
  __int64 ***v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rsi
  __int64 i; // rbx
  const WCHAR *v8; // rdx
  __int64 *v9; // rbx
  __int64 *v10; // rax
  __int64 *v11; // rdi
  __int64 **v12; // rax
  __int64 *j; // rax
  __int64 *k; // rcx
  __int128 v15; // [rsp+30h] [rbp-49h] BYREF
  __int128 v16; // [rsp+40h] [rbp-39h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h]
  __int128 v18; // [rsp+58h] [rbp-21h] BYREF
  __int64 v19; // [rsp+68h] [rbp-11h]
  __int128 v20; // [rsp+70h] [rbp-9h] BYREF
  __int64 (__fastcall **v21)(); // [rsp+80h] [rbp+7h] BYREF
  __int128 v22; // [rsp+88h] [rbp+Fh]
  __int64 (__fastcall ***v23)(); // [rsp+B8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  HKEY hKey; // [rsp+E0h] [rbp+67h] BYREF
  __int64 *v26; // [rsp+E8h] [rbp+6Fh] BYREF

  v2 = (__int64 ***)((char *)a2 + 16);
  hKey = 0LL;
  v15 = *(_OWORD *)&off_180376218;
  v3 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v15, &hKey, 0LL, 0xF003Fu, 0);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    *(_QWORD *)&v15 = v2;
    *((_QWORD *)&v15 + 1) = &v18;
    v21 = off_1803776F8;
    v22 = v15;
    v23 = &v21;
    v15 = *(_OWORD *)&off_180376218;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v15, &v21, 983103LL);
    v6 = *((_QWORD *)&v18 + 1);
    for ( i = v18; i != v6; i += 32LL )
    {
      v8 = (const WCHAR *)i;
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        v8 = *(const WCHAR **)i;
      RegDeleteValueW(hKey, v8);
    }
    v16 = 0LL;
    v17 = 0LL;
    v9 = **v2;
    while ( !*((_BYTE *)v9 + 25) )
    {
      std::wstring::operator std::wstring_view(v9 + 4, &v15);
      std::vector<std::wstring>::clear((__int64 *)&v16);
      v10 = *(__int64 **)v9[8];
      v26 = v10;
      while ( !*((_BYTE *)v10 + 25) )
      {
        v11 = v10 + 4;
        std::vector<std::wstring>::emplace_back<std::wstring const &>(&v16, v10 + 4);
        std::vector<std::wstring>::emplace_back<std::wstring const &>(&v16, v11 + 4);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v26);
        v10 = v26;
      }
      v20 = v15;
      Microsoft::Diagnostics::Utils::Registry::SetMultiSz(hKey, &v20, &v16);
      v12 = (__int64 **)v9[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( j = (__int64 *)v9[1]; !*((_BYTE *)j + 25) && v9 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v9 = j;
        v9 = j;
      }
      else
      {
        v9 = (__int64 *)v9[2];
        for ( k = *v12; !*((_BYTE *)k + 25); k = (__int64 *)*k )
          v9 = k;
      }
    }
    std::vector<std::wstring>::_Tidy(&v16);
    std::vector<std::wstring>::_Tidy(&v18);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x726,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v3);
    if ( hKey )
      RegCloseKey(hKey);
    return v4;
  }
}
