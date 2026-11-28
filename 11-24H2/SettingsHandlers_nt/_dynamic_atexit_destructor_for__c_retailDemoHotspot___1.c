/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot___1 @ 0x1802D9CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot___1()
{
  if ( *((_QWORD *)&xmmword_180406C80 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_180406C70, 2LL * *((_QWORD *)&xmmword_180406C80 + 1) + 2);
  xmmword_180406C80 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180406C70) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180406C70);
  if ( *((_QWORD *)&xmmword_180406C60 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)qword_180406C50, 2LL * *((_QWORD *)&xmmword_180406C60 + 1) + 2);
  xmmword_180406C60 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_180406C50) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_180406C50);
}
