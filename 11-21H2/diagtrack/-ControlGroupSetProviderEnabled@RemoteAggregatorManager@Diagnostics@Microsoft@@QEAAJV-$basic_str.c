/*
 * XREFs of ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801DDED8
 * Callers:
 *     ?ControlGroupSetProviderEnabled@UtcApiManager@Diagnostics@Microsoft@@UEAAJQEBDU_GUID@@_K2EIPEBQEB_WI@Z @ 0x1801EB190 (-ControlGroupSetProviderEnabled@UtcApiManager@Diagnostics@Microsoft@@UEAAJQEBDU_GUID@@_K2EIPEBQE.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180054624 (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@-$map@V-.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180143F3C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180143F3C.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?0V?$_String_view_iterator@U?$char_traits@D@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_view_iterator@U?$char_traits@D@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x1801DBA2C (--$-0V-$_String_view_iterator@U-$char_traits@D@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_.c)
 *     ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1801DC8BC (--$find@V-$basic_string_view@DU-$char_traits@D@std@@@std@@UCaseInsensitiveLessThanPredicate@Stri.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEA_KAEAE@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@AEA_K1AEAE@Z @ 0x1801DCA40 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEA_KAEAE@std@@YA-AV-$shared.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801E0720 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1801E0720.c)
 *     ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x18026D6E0 (-SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupSetProviderEnabled(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        ...)
{
  HKEY v6; // rbx
  unsigned int v7; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  int v10; // esi
  std::_Ref_count_base *v11; // rcx
  __int64 v12; // rax
  const WCHAR *v13; // rdx
  HKEY v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  HKEY hKey; // [rsp+30h] [rbp-91h] BYREF
  _BYTE v19[24]; // [rsp+38h] [rbp-89h] BYREF
  HKEY v20[4]; // [rsp+50h] [rbp-71h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+70h] [rbp-51h] BYREF
  _QWORD Src[3]; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int64 v23; // [rsp+A8h] [rbp-19h]
  LPCWSTR lpSubKey[4]; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v25; // [rsp+128h] [rbp+67h] BYREF
  va_list va; // [rsp+128h] [rbp+67h]
  __int64 v27; // [rsp+130h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+130h] [rbp+6Fh]
  __int64 v29; // [rsp+138h] [rbp+77h] BYREF
  va_list va2; // [rsp+138h] [rbp+77h]
  __int64 v31; // [rsp+140h] [rbp+7Fh]
  va_list va3; // [rsp+148h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v25 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v27 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v29 = va_arg(va3, _QWORD);
  v31 = va_arg(va3, _QWORD);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v19,
    (struct _Mtx_internal_imp_t *)(a1 + 1832));
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>>,0>>::find<std::string_view,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,int>(
    (__int64 *)(a1 + 1976),
    (__int64 *)v20,
    (__int128 *)a2);
  v6 = v20[0];
  if ( v20[0] == *(HKEY *)(a1 + 1976) )
  {
    v7 = -2147023728;
  }
  else
  {
    v7 = 0;
    hKey = 0LL;
    Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64 *)lpSubKey, (__int64)a3, 1u);
    std::wstring::wstring(Src, (__m128i *)&off_1803409F0);
    v8 = (_QWORD *)std::wstring::wstring((__int64)v20, *(char **)a2, (char *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8)));
    v9 = (_QWORD *)std::operator+<wchar_t>((__int64)v21, (char *)L"\"", v8);
    std::wstring::append(Src, v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    v10 = v31 & 2;
    if ( (v31 & 1) != 0 )
    {
      if ( (v31 & 2) != 0 )
      {
        v11 = (std::_Ref_count_base *)Src;
        if ( v23 >= 8 )
          v11 = (std::_Ref_count_base *)Src[0];
        v21[0] = v11;
        v12 = -1LL;
        do
          ++v12;
        while ( *((_WORD *)v11 + v12) );
        v21[1] = (std::_Ref_count_base *)v12;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v21,
                    &hKey,
                    0LL,
                    0xF003Fu,
                    0) >= 0 )
        {
          v13 = (const WCHAR *)lpSubKey;
          if ( lpSubKey[3] >= (LPCWSTR)8 )
            v13 = lpSubKey[0];
          RegDeleteKeyW(hKey, v13);
        }
      }
      LOBYTE(v7) = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::erase(
                     v6 + 24,
                     lpSubKey) == 0;
    }
    else
    {
      std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID &,unsigned __int64 &,unsigned __int64 &,unsigned char &>(
        v21,
        a3,
        (__int64 *)va,
        (__int64 *)va1,
        va2);
      if ( v10 )
      {
        v14 = (HKEY)Src;
        if ( v23 >= 8 )
          v14 = (HKEY)Src[0];
        v20[0] = v14;
        v15 = -1LL;
        do
          ++v15;
        while ( *((_WORD *)v14 + v15) );
        v20[1] = (HKEY)v15;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v20,
                    &hKey,
                    0LL,
                    0xF003Fu,
                    0) >= 0 )
        {
          v20[0] = hKey;
          Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(v21[0], v20, 1);
        }
      }
      v16 = std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Try_emplace<std::wstring const &,>(
              (__int64 *)v6 + 12,
              (__int64)v20,
              (__int64)lpSubKey);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        (_QWORD *)(*(_QWORD *)v16 + 64LL),
        (__int64 *)v21);
      if ( v21[1] )
        std::_Ref_count_base::_Decref(v21[1]);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
  return v7;
}
