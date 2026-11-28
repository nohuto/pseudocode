/*
 * XREFs of _SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry_::_1_::dtor$0 @ 0x180238E9D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@QEAA@XZ @ 0x1800205A0 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 88) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 88) &= ~1u;
    std::pair<std::wstring,_SP_DEVINFO_DATA>::~pair<std::wstring,_SP_DEVINFO_DATA>((char **)(a2 + 128));
  }
}
