/*
 * XREFs of ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z
 * Callers:
 *     ??$Register@UIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@SmartCookie@@QEAAJPEAUIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@Z
 *     ??1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ
 *     SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wistd::function<long (unsigned long)>::operator=(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  }
  return a1;
}
