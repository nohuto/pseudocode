/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot___2 @ 0x1802D9D90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot___2()
{
  if ( *((_QWORD *)&xmmword_180407030 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_180407020, 2LL * *((_QWORD *)&xmmword_180407030 + 1) + 2);
  xmmword_180407030 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180407020) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180407020);
  if ( *((_QWORD *)&xmmword_180407010 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)qword_180407000, 2LL * *((_QWORD *)&xmmword_180407010 + 1) + 2);
  xmmword_180407010 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_180407000) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_180407000);
}
