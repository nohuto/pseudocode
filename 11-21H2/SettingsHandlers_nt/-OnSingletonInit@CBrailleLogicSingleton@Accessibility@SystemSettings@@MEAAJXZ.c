/*
 * XREFs of ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180043BD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18002864C (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002A7DC (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002A854 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0BrailleTranslationSettings@Accessibility@SystemSettings@@QEAA@PEBG00AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x18002ACA4 (--0BrailleTranslationSettings@Accessibility@SystemSettings@@QEAA@PEBG00AEBV-$map@V-$basic_string.c)
 *     ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002B974 (--0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??4BrailleSettingNotificationItem@Accessibility@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x18002E9C4 (--4BrailleSettingNotificationItem@Accessibility@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18003B60C (-InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18003B934 (-InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18003C448 (-InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18003C728 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18004344C (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004BB30 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x1800818B8 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  _DWORD *v2; // rdi
  _DWORD *v3; // rdi
  _DWORD *v4; // rdi
  _DWORD *v5; // rdi
  _DWORD *v6; // rdi
  char *v7; // rcx
  DWORD v8; // eax
  const char *v9; // r9
  const char *v10; // r9
  __int64 result; // rax
  _QWORD v12[2]; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-128h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-118h] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp-108h] BYREF
  _QWORD v16[2]; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v17; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v18; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v19; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+B0h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+C0h] [rbp-A8h] BYREF
  int v22; // [rsp+D0h] [rbp-98h] BYREF
  char *v23[2]; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-80h]
  unsigned __int64 v25; // [rsp+F0h] [rbp-78h]
  __int64 v26; // [rsp+F8h] [rbp-70h]
  _BYTE v27[8]; // [rsp+100h] [rbp-68h] BYREF
  char *v28; // [rsp+108h] [rbp-60h]
  __int64 v29; // [rsp+118h] [rbp-50h]
  unsigned __int64 v30; // [rsp+120h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    if ( !*((_BYTE *)this + 168) )
    {
      SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeManufacturerList(this);
      SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeConnectionTypeData(this);
      SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeSerialPortData(this);
      SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeTableData(this);
      SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry(this);
      v2 = operator new(0x70uLL);
      v12[0] = v2;
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleDriverSettings>::`vftable';
      v13[0] = v2 + 4;
      memset_0((char *)v2 + 18, 0, 0x5EuLL);
      *((_QWORD *)v2 + 4) = 0LL;
      *((_QWORD *)v2 + 5) = 7LL;
      *((_WORD *)v2 + 8) = 0;
      std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>((__int64)(v2 + 12));
      v17 = 0LL;
      v12[0] = *((_QWORD *)this + 66);
      *((_QWORD *)this + 66) = v2 + 4;
      v12[1] = *((_QWORD *)this + 67);
      *((_QWORD *)this + 67) = v2;
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v12);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v17);
      v3 = operator new(0x70uLL);
      v13[0] = v3;
      v3[2] = 1;
      v3[3] = 1;
      *(_QWORD *)v3 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleTranslationSettings>::`vftable';
      SystemSettings::Accessibility::BrailleTranslationSettings::BrailleTranslationSettings(
        (_QWORD *)v3 + 2,
        (const WCHAR *)L"BrailleLanguageInput",
        (__int64)L"BrailleInputTable",
        (const WCHAR *)L"BrailleInputTableType",
        (__int64)this + 512);
      v18 = 0LL;
      v14[0] = *((_QWORD *)this + 68);
      *((_QWORD *)this + 68) = v3 + 4;
      v14[1] = *((_QWORD *)this + 69);
      *((_QWORD *)this + 69) = v3;
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v14);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v18);
      v4 = operator new(0x70uLL);
      v13[0] = v4;
      v4[2] = 1;
      v4[3] = 1;
      *(_QWORD *)v4 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleTranslationSettings>::`vftable';
      SystemSettings::Accessibility::BrailleTranslationSettings::BrailleTranslationSettings(
        (_QWORD *)v4 + 2,
        (const WCHAR *)L"BrailleLanguageOutput",
        (__int64)L"BrailleOutputTable",
        (const WCHAR *)L"BrailleOutputTableType",
        (__int64)this + 512);
      v19 = 0LL;
      v15[0] = *((_QWORD *)this + 70);
      *((_QWORD *)this + 70) = v4 + 4;
      v15[1] = *((_QWORD *)this + 71);
      *((_QWORD *)this + 71) = v4;
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v15);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v19);
      v5 = operator new(0x50uLL);
      v13[0] = v5;
      v5[2] = 1;
      v5[3] = 1;
      *(_QWORD *)v5 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings>::`vftable';
      SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::BrailleNotificationTimeoutSettings((SystemSettings::Accessibility::BrailleNotificationTimeoutSettings *)(v5 + 4));
      v20 = 0LL;
      v16[0] = *((_QWORD *)this + 72);
      *((_QWORD *)this + 72) = v5 + 4;
      v16[1] = *((_QWORD *)this + 73);
      *((_QWORD *)this + 73) = v5;
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v16);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v20);
      v6 = operator new(0x50uLL);
      v13[0] = v6;
      v6[2] = 1;
      v6[3] = 1;
      *(_QWORD *)v6 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings>::`vftable';
      SystemSettings::Accessibility::CursorRepresentationSettings::CursorRepresentationSettings((SystemSettings::Accessibility::CursorRepresentationSettings *)(v6 + 4));
      v21 = 0LL;
      v13[0] = *((_QWORD *)this + 74);
      *((_QWORD *)this + 74) = v6 + 4;
      v13[1] = *((_QWORD *)this + 75);
      *((_QWORD *)this + 75) = v6;
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v13);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v21);
      *((_BYTE *)this + 168) = 1;
    }
    *((_BYTE *)this + 169) = SystemSettings::Accessibility::BrailleInstaller::IsInstalled();
    v29 = 0LL;
    v30 = 7LL;
    LOWORD(v28) = 0;
    if ( !*((_BYTE *)this + 169) )
    {
      v7 = (char *)**((_QWORD **)this + 22);
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v8 = WaitForSingleObject(v7, 0);
        if ( v8 == 258 )
        {
          v22 = 3;
          v24 = 0LL;
          v25 = 7LL;
          LOWORD(v23[0]) = 0;
          std::wstring::assign(v23, (void *)&pszDefault, 0LL);
LABEL_11:
          v26 = 0LL;
          SystemSettings::Accessibility::BrailleSettingNotificationItem::operator=((__int64)v27, &v22);
          if ( v25 >= 8 )
            std::_Deallocate<16,0>(v23[0], 2 * v25 + 2);
          v12[0] = v27;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
            (__int64)this,
            v12);
          if ( v30 >= 8 )
            std::_Deallocate<16,0>(v28, 2 * v30 + 2);
          return 0LL;
        }
        if ( v8 )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x1A3,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
            v9);
      }
    }
    v22 = 4;
    v24 = 0LL;
    v25 = 7LL;
    LOWORD(v23[0]) = 0;
    std::wstring::assign(v23, (void *)&pszDefault, 0LL);
    goto LABEL_11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x214,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v10);
  }
  return result;
}
