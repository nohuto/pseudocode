/*
 * XREFs of ??0?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@QEAA@V?$initializer_list@UColor@UI@Windows@@@1@AEBV?$allocator@UColor@UI@Windows@@@1@@Z
 * Callers:
 *     _dynamic_initializer_for__BlockError__
 *     _dynamic_initializer_for__BlockIdle__
 *     _dynamic_initializer_for__BlockListening__
 *     _dynamic_initializer_for__BlockResponding__
 *     _dynamic_initializer_for__BlockThinking__
 *     _dynamic_initializer_for__error__
 *     _dynamic_initializer_for__idle__
 *     _dynamic_initializer_for__listening__
 *     _dynamic_initializer_for__responding__
 *     _dynamic_initializer_for__thinking__
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     memmove_0
 */

_QWORD *__fastcall std::vector<Windows::UI::Color>::vector<Windows::UI::Color>(_QWORD *a1, __int64 a2)
{
  const void *v2; // r14
  char *v3; // rdi
  signed __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax

  v2 = *(const void **)a2;
  v3 = 0LL;
  v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = v5 >> 2;
  a1[2] = 0LL;
  if ( (unsigned __int64)v5 >= 4 )
  {
    if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    v7 = 4 * v6;
    if ( v7 >= 0x1000 )
    {
      v8 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v7);
    }
    else
    {
      if ( !v7 )
      {
LABEL_7:
        *a1 = v3;
        a1[1] = v3;
        a1[2] = &v3[v7];
        memmove_0(v3, v2, v5);
        a1[1] = &v3[v7];
        return a1;
      }
      v8 = (unsigned __int64)operator new(v7);
    }
    v3 = (char *)v8;
    goto LABEL_7;
  }
  return a1;
}
