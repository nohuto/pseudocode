/*
 * XREFs of ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x180108AC4
 * Callers:
 *     ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800BAD10 (-RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$c.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002CF70 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVActionType@Diagnostics@Microsoft@@_K1@Z @ 0x18014D284 (-_Change_array@-$vector@VActionType@Diagnostics@Microsoft@@V-$allocator@VActionType@Diagnostics@.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ActionType>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType>(
        char **a1,
        char *a2,
        _WORD *a3)
{
  char *v4; // rbx
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  char *v14; // r14
  char *v15; // r8
  char *v16; // rcx
  char *v17; // rdx
  char *result; // rax
  char *v19; // rdx
  signed __int64 v20; // rcx
  char *v21; // [rsp+58h] [rbp+10h]

  v4 = a2;
  v6 = (a2 - *a1) >> 1;
  v7 = (a1[1] - *a1) >> 1;
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<2>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v21 = v13;
  try
  {
    v14 = &v13[2 * v6];
    *(_WORD *)v14 = *a3;
    v15 = a1[1];
    v16 = *a1;
    v17 = v13;
    if ( v4 == v15 )
    {
      while ( v16 != v15 )
      {
        *(_WORD *)v17 = *(_WORD *)v16;
        v17 += 2;
        v16 += 2;
      }
    }
    else
    {
      while ( v16 != v4 )
      {
        *(_WORD *)v17 = *(_WORD *)v16;
        v17 += 2;
        v16 += 2;
      }
      v19 = a1[1];
      if ( v4 != v19 )
      {
        v20 = v14 + 2 - v4;
        do
        {
          *(_WORD *)&v4[v20] = *(_WORD *)v4;
          v4 += 2;
        }
        while ( v4 != v19 );
      }
    }
    std::vector<Microsoft::Diagnostics::ActionType>::_Change_array(a1, v13, v9, v8);
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, 2 * v8);
    throw;
  }
  return result;
}
