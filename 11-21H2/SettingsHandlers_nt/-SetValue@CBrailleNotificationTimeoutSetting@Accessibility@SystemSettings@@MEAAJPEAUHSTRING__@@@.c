/*
 * XREFs of ?SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180048B60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetNotificationTimeoutSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180037964 (-GetNotificationTimeoutSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$sh.c)
 *     ?SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180047A48 (-SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAE.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::SetValue(
        SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *this,
        HSTRING a2)
{
  __int64 v2; // rbx
  HSTRING v3; // r8
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v5; // r8
  unsigned int v6; // ebx
  _QWORD v8[2]; // [rsp+28h] [rbp-40h] BYREF
  char *v9[3]; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp-18h]

  v2 = *SystemSettings::Accessibility::CBrailleLogicSingleton::GetNotificationTimeoutSettings((__int64)this, v8);
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v3, 0LL);
  v9[2] = 0LL;
  v10 = 7LL;
  LOWORD(v9[0]) = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( StringRawBuffer[v5] );
  std::wstring::assign(v9, StringRawBuffer, v5);
  v6 = SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::SetNotificationTimeout(v2, (__int64)v9);
  if ( v10 >= 8 )
    std::_Deallocate<16,0>(v9[0], 2 * v10 + 2);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v8);
  return v6;
}
