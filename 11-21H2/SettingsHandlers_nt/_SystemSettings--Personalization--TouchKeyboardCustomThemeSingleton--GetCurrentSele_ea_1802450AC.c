/*
 * XREFs of _SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor_::_1_::dtor$8 @ 0x1802450AC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@QEAA@XZ @ 0x1800205A0 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~0x20u;
    std::pair<std::wstring,_SP_DEVINFO_DATA>::~pair<std::wstring,_SP_DEVINFO_DATA>((char **)(a2 + 56));
  }
}
