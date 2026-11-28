/*
 * XREFs of ?get@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@QEBA@XZ @ 0x1801EBE9C
 * Callers:
 *     ??1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1800345BC (--1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180039084 (--1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1?$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@7@EAAHUevent_token@7@@_E1??_989impl@7@$BEI@AA@impl@winrt@@QEAA@XZ @ 0x180044E60 (--1-$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8ty.c)
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801EF318 (-Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardCustomThemeSingleton__ @ 0x1802C9CE0 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_touchKeyboardCustomThemeSingl.c)
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardSingleton__ @ 0x1802CAD90 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_touchKeyboardSingleton__.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>,
      &v5);
    *a2 = v5;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
