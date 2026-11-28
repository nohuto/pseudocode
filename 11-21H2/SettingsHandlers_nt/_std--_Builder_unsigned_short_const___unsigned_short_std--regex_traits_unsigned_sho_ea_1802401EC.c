/*
 * XREFs of _std::_Builder_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short___::_Add_equiv_::_1_::dtor$12 @ 0x1802401EC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@QEAA@XZ @ 0x1800205A0 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@.c)
 */

void __fastcall std::_Builder_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short___::_Add_equiv_::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 52) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 52) &= ~4u;
    std::pair<std::wstring,_SP_DEVINFO_DATA>::~pair<std::wstring,_SP_DEVINFO_DATA>((char **)(a2 + 120));
  }
}
