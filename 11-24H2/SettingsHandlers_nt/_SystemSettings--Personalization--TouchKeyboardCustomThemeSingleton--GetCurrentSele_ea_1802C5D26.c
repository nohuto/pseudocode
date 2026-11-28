/*
 * XREFs of _SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor_::_1_::dtor$11 @ 0x1802C5D26
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor_::_1_::dtor_11(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~0x40u;
    std::wstring::_Tidy_deallocate((void **)(a2 + 72));
  }
}
