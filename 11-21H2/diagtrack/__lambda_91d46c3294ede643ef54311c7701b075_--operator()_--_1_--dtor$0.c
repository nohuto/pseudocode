/*
 * XREFs of __lambda_91d46c3294ede643ef54311c7701b075_::operator()_::_1_::dtor$0 @ 0x180312964
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall _lambda_91d46c3294ede643ef54311c7701b075_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)(a2 + 48));
  }
}
