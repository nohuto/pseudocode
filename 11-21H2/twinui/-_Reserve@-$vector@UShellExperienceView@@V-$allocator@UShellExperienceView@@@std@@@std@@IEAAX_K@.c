/*
 * XREFs of ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180049A18
 * Callers:
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x180049D04 (_lambda_fabe85982521899487ccb75551c4e5e4_--operator().c)
 * Callees:
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180049AA8 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800A9C28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

unsigned __int64 __fastcall std::vector<ShellExperienceView>::_Reserve(_QWORD *a1)
{
  __int64 v2; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx

  v2 = a1[1];
  result = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - v2) >> 3);
  if ( !result )
  {
    v4 = 0xAAAAAAAAAAAAAAABuLL * ((v2 - *a1) >> 3);
    if ( v4 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v5 = v4 + 1;
    v6 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 3);
    v7 = 0LL;
    if ( 0xAAAAAAAAAAAAAAALL - (v6 >> 1) >= v6 )
      v7 = v6 + (v6 >> 1);
    if ( v7 >= v5 )
      v5 = v7;
    return std::vector<ShellExperienceView>::_Reallocate(a1, v5);
  }
  return result;
}
