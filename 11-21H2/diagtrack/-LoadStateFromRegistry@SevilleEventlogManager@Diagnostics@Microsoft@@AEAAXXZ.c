/*
 * XREFs of ?LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802C21C0
 * Callers:
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019D1DC (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18013A580 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180140E3C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::LoadStateFromRegistry(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  __int128 v2; // [rsp+20h] [rbp-20h] BYREF
  __m128i v3; // [rsp+30h] [rbp-10h] BYREF

  v2 = *(_OWORD *)&off_180349960;
  v3 = *(__m128i *)&off_180349950;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v3, &v2, this);
  v3 = *(__m128i *)&off_180349940;
  v2 = *(_OWORD *)&off_180349950;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 4);
  v3 = *(__m128i *)&off_180349910;
  v2 = *(_OWORD *)&off_180349950;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 8);
  v3 = *(__m128i *)&off_180349900;
  v2 = *(_OWORD *)&off_180349950;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 16);
  v3 = *(__m128i *)&off_180349930;
  v2 = *(_OWORD *)&off_180349950;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 20);
  v3 = *(__m128i *)&off_180349920;
  v2 = *(_OWORD *)&off_180349950;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 24);
  v3 = *(__m128i *)&off_1803498E0;
  v2 = *(_OWORD *)&off_180349950;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
    HKEY_LOCAL_MACHINE,
    &v2,
    (__int128 *)v3.m128i_i8,
    (bool *)this + 28);
  v3 = *(__m128i *)&off_1803498D0;
  v2 = *(_OWORD *)&off_180349950;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 32);
  v3 = *(__m128i *)&off_1803498F0;
  v2 = *(_OWORD *)&off_180349950;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v3, (char *)this + 36);
}
