/*
 * XREFs of ?InitConfig@alchemy_config_dwm@@YAXPEBG@Z
 * Callers:
 *     ?InitUserConfig_B@Theming@@YAXXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InitConfig@api_alchemy_config@@YAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0Uapi_spec@api_alchemy@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall alchemy_config_dwm::InitConfig(alchemy_config_dwm *this, const unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // r8
  const WCHAR *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // r8
  const WCHAR *v7; // rbx
  _QWORD *v8; // rax
  __int128 v9; // [rsp+28h] [rbp-39h] BYREF
  _QWORD *v10; // [rsp+38h] [rbp-29h]
  _QWORD v11[4]; // [rsp+40h] [rbp-21h] BYREF
  _QWORD v12[4]; // [rsp+60h] [rbp-1h] BYREF
  _QWORD v13[4]; // [rsp+80h] [rbp+1Fh] BYREF

  std::wstring::wstring(v13, this, a3);
  v10 = v11;
  v4 = (const WCHAR *)std::wstring::wstring(v11, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Configs", v3);
  v5 = std::wstring::wstring(v12, (__int64)v13);
  v9 = unk_1807F4A40;
  api_alchemy_config::InitConfig((__int64)v5, v4, (__int64)&v9);
  *(_QWORD *)&v9 = v12;
  v7 = (const WCHAR *)std::wstring::wstring(v12, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Configs", v6);
  v8 = std::wstring::wstring(v11, (__int64)v13);
  v9 = unk_1807F4A30;
  api_alchemy_config::InitConfig((__int64)v8, v7, (__int64)&v9);
  std::wstring::_Tidy_deallocate((__int64)v13);
}
