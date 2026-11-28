/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleCursorRepresentationResourceIdPrefix__ @ 0x1802DA140
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleCursorRepresentationResourceIdPrefix__()
{
  if ( *((_QWORD *)&xmmword_1804061F8 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)qword_1804061E8, 2LL * *((_QWORD *)&xmmword_1804061F8 + 1) + 2);
  xmmword_1804061F8 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_1804061E8) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_1804061E8);
}
