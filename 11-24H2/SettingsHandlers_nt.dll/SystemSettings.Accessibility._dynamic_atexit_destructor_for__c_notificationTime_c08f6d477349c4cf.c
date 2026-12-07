/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_notificationTimeoutResourceIdPrefix__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 */

void SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_notificationTimeoutResourceIdPrefix__()
{
  if ( *((_QWORD *)&xmmword_1804061D8 + 1) > 7uLL )
  {
    std::_Deallocate<16,0>((void *)qword_1804061C8, 2LL * *((_QWORD *)&xmmword_1804061D8 + 1) + 2);
  }
  xmmword_1804061D8 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_1804061C8) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_1804061C8);
}
