/*
 * XREFs of _std::basic_stringstream_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor$1 @ 0x180345F66
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall std::basic_stringstream_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(*(char ***)(a2 + 64));
  }
}
