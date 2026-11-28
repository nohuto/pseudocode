/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot___0 @ 0x1802D9C50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot___0()
{
  if ( *((_QWORD *)&xmmword_180407100 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_1804070F0, 2LL * *((_QWORD *)&xmmword_180407100 + 1) + 2);
  xmmword_180407100 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1804070F0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1804070F0);
  if ( *((_QWORD *)&xmmword_1804070E0 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)qword_1804070D0, 2LL * *((_QWORD *)&xmmword_1804070E0 + 1) + 2);
  xmmword_1804070E0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_1804070D0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_1804070D0);
}
