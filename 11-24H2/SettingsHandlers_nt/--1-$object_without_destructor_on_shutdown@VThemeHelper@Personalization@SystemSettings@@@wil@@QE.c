/*
 * XREFs of ??1?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@QEAA@XZ @ 0x18005AB64
 * Callers:
 *     ??$emplace@$$V@?$optional@V?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@@std@@QEAAAEAV?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@XZ @ 0x18004FCB4 (--$emplace@$$V@-$optional@V-$object_without_destructor_on_shutdown@VThemeHelper@Personalization@.c)
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__s_themeHelperSingletonWithoutShutdownDestructor__ @ 0x1802DAC60 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__s_themeHelperSingletonWithoutSh.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>::~object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>(
        void (__fastcall ***a1)(_QWORD, _QWORD))
{
  if ( !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(a1)) )
  {
    (**a1)(a1, 0LL);
  }
}
