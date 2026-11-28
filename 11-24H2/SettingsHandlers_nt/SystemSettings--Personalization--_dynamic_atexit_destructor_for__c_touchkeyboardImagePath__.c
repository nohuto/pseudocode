/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__c_touchkeyboardImagePath__ @ 0x1802DA3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void SystemSettings::Personalization::_dynamic_atexit_destructor_for__c_touchkeyboardImagePath__()
{
  if ( *((_QWORD *)&xmmword_180406FE8 + 1) > 7uLL )
    std::_Deallocate<16,0>(
      (void *)SystemSettings::Personalization::c_touchkeyboardImagePath,
      2LL * *((_QWORD *)&xmmword_180406FE8 + 1) + 2);
  xmmword_180406FE8 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(SystemSettings::Personalization::c_touchkeyboardImagePath) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&SystemSettings::Personalization::c_touchkeyboardImagePath);
}
