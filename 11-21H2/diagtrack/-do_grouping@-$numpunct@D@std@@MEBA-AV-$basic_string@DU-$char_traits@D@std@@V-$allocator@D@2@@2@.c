/*
 * XREFs of ?do_grouping@?$numpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18010A180
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

_QWORD *__fastcall std::numpunct<char>::do_grouping(__int64 a1, _QWORD *a2)
{
  _BYTE *v2; // r14
  size_t v4; // rdi
  __int64 v6; // rbp
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  v2 = *(_BYTE **)(a1 + 16);
  a2[2] = 0LL;
  a2[3] = 15LL;
  v4 = -1LL;
  *(_BYTE *)a2 = 0;
  do
    ++v4;
  while ( v2[v4] );
  if ( v4 > 0xF )
  {
    v6 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlen_string();
    if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v6 = 22LL;
      if ( (v4 | 0xF) >= 0x16 )
        v6 = v4 | 0xF;
    }
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6 + 1);
    a2[2] = v4;
    a2[3] = v6;
    v8 = v7;
    memcpy_0(v7, v2, v4);
    *((_BYTE *)v8 + v4) = 0;
    *a2 = v8;
  }
  else
  {
    a2[2] = v4;
    memmove_0(a2, v2, v4);
    *((_BYTE *)a2 + v4) = 0;
  }
  return a2;
}
