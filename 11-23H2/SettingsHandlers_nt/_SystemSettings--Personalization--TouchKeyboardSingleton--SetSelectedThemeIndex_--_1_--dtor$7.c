/*
 * XREFs of _SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex_::_1_::dtor$7 @ 0x18027242F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@QEAA@XZ @ 0x180024B50 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~8u;
    std::pair<std::wstring,_SP_DEVINFO_DATA>::~pair<std::wstring,_SP_DEVINFO_DATA>((void *)(a2 + 112));
  }
}
