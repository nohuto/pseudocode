/*
 * XREFs of ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_InitCoro$2_0
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        void **a4)
{
  void *v8; // rax
  __int64 v10[108]; // [rsp+30h] [rbp-398h] BYREF

  v10[107] = (__int64)a4;
  v8 = operator new(848LL);
  LODWORD(v10[0]) = 0;
  SystemSettings::Personalization::LockScreenWidgetPicker::Open__InitCoro_2_0(
    v10,
    (__int64)v8,
    a2,
    a3,
    (__int64)a4,
    a1,
    v10[0]);
  std::wstring::_Tidy_deallocate(a4);
  return a2;
}
