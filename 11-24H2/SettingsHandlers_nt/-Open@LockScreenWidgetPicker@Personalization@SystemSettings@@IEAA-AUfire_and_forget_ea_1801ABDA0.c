/*
 * XREFs of ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801ABDA0
 * Callers:
 *     ?Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A7990 (-Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_InitCoro$2_0 @ 0x1801AADEC (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_InitCoro$2_0.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        void **a4)
{
  char *v8; // rax
  _DWORD v10[214]; // [rsp+30h] [rbp-398h] BYREF
  void **v11; // [rsp+388h] [rbp-40h]

  v11 = a4;
  v8 = (char *)operator new(0x350uLL);
  v10[0] = 0;
  SystemSettings::Personalization::LockScreenWidgetPicker::Open__InitCoro_2_0(v10, v8, a2, a3, (__int64)a4, a1);
  std::wstring::_Tidy_deallocate(a4);
  return a2;
}
