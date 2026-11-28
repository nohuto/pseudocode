/*
 * XREFs of ?Initialize@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z @ 0x1801A5988
 * Callers:
 *     ?CreateInstance@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z @ 0x18019C4D0 (-CreateInstance@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@SAJPEAVLockScreen.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18006FAE8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006FAE8.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007807C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801985CC (--4hstring@winrt@@QEAAAEAU01@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1801986A8 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18019E0F4 (-DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@GU-$.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801B2978 (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::Initialize(
        void **this,
        struct SystemSettings::Personalization::LockScreenWidgetSetting *a2)
{
  _QWORD *v4; // rax
  void *v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  const char *v8; // r9
  __int64 result; // rax
  void *v10[4]; // [rsp+28h] [rbp-50h] BYREF
  void *v11[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    v4 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(a2, v10);
    std::wstring::operator std::basic_string_view<unsigned short>(v4, v11);
    winrt::hstring::operator=(this + 31, (__int64)v11);
    std::wstring::_Tidy_deallocate(v10);
    v5 = (void *)SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle((__int64)a2, (__int64)v11);
    v6 = std::operator+<unsigned short>((__int64)v10, (__int64)L"LockScreenWidgetMoveDownButton", v5);
    std::wstring::operator=((__int64)(this + 27), v6);
    std::wstring::_Tidy_deallocate(v10);
    std::wstring::_Tidy_deallocate(v11);
    v7 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle((__int64)a2, (__int64)v10);
    std::wstring::operator=((__int64)(this + 32), v7);
    std::wstring::_Tidy_deallocate(v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE9D,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                           v8);
  }
  return result;
}
