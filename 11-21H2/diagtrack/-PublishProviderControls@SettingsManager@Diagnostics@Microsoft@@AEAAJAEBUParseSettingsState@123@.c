/*
 * XREFs of ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800AF540
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800AF1C4 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006E1B0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?clear@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAXXZ @ 0x180089870 (-clear@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180193264 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??$emplace_back@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV21@@Z @ 0x1801AC26C (--$emplace_back@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-.c)
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x1801C0F2C (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vi_ea_1801C0F2C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PublishProviderControls(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsManager::ParseSettingsState *a2)
{
  __int64 ***v2; // rdi
  int Key; // eax
  unsigned int v4; // ebx
  __int64 v6; // rsi
  __int64 i; // rbx
  const WCHAR *v8; // rdx
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 **v14; // rax
  __int64 *j; // rax
  __int64 *k; // rcx
  REGSAM v17; // [rsp+20h] [rbp-59h]
  __int128 v18; // [rsp+30h] [rbp-49h] BYREF
  __int128 v19; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+50h] [rbp-29h]
  __int128 v21; // [rsp+58h] [rbp-21h] BYREF
  __int64 v22; // [rsp+68h] [rbp-11h]
  __int128 v23; // [rsp+70h] [rbp-9h] BYREF
  __int64 (__fastcall **v24)(); // [rsp+80h] [rbp+7h] BYREF
  __int128 v25; // [rsp+88h] [rbp+Fh]
  __int64 (__fastcall ***v26)(); // [rsp+B8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  HKEY hKey; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v29; // [rsp+E8h] [rbp+6Fh] BYREF

  v2 = (__int64 ***)((char *)a2 + 16);
  hKey = 0LL;
  v18 = *(_OWORD *)&off_180334AA0;
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, 0xF003Fu, 0);
  v4 = Key;
  if ( Key >= 0 )
  {
    v21 = 0LL;
    v22 = 0LL;
    *(_QWORD *)&v18 = v2;
    *((_QWORD *)&v18 + 1) = &v21;
    v24 = off_180338908;
    v25 = v18;
    v26 = &v24;
    v18 = *(_OWORD *)&off_180334AA0;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v18, &v24, 983103LL);
    v6 = *((_QWORD *)&v21 + 1);
    for ( i = v21; i != v6; i += 32LL )
    {
      v8 = (const WCHAR *)i;
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        v8 = *(const WCHAR **)i;
      RegDeleteValueW(hKey, v8);
    }
    v19 = 0LL;
    v20 = 0LL;
    v9 = **v2;
    while ( !*((_BYTE *)v9 + 25) )
    {
      v10 = v9[6];
      v11 = v9 + 4;
      if ( (unsigned __int64)v9[7] >= 8 )
        v11 = (__int64 *)v9[4];
      *(_QWORD *)&v18 = v11;
      *((_QWORD *)&v18 + 1) = v10;
      std::vector<std::wstring>::clear(&v19);
      v12 = *(_QWORD *)v9[8];
      v29 = v12;
      while ( !*(_BYTE *)(v12 + 25) )
      {
        v13 = v12 + 32;
        std::vector<std::wstring>::emplace_back<std::wstring const &>(&v19, v12 + 32);
        std::vector<std::wstring>::emplace_back<std::wstring const &>(&v19, v13 + 32);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v29);
        v12 = v29;
      }
      v23 = v18;
      Microsoft::Diagnostics::Utils::Registry::SetMultiSz(hKey, &v23, &v19);
      v14 = (__int64 **)v9[2];
      if ( *((_BYTE *)v14 + 25) )
      {
        for ( j = (__int64 *)v9[1]; !*((_BYTE *)j + 25) && v9 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v9 = j;
        v9 = j;
      }
      else
      {
        v9 = (__int64 *)v9[2];
        for ( k = *v14; !*((_BYTE *)k + 25); k = (__int64 *)*k )
          v9 = k;
      }
    }
    std::vector<std::wstring>::_Tidy((char **)&v19);
    std::vector<std::wstring>::_Tidy((char **)&v21);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D6,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)Key,
      v17);
    if ( hKey )
      RegCloseKey(hKey);
    return v4;
  }
}
