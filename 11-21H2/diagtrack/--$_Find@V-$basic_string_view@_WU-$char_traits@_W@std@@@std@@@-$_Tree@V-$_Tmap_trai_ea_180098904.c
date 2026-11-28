/*
 * XREFs of ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180098904
 * Callers:
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180098854 (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<void>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Find<std::wstring_view>(
        __int64 **a1,
        __m128i *a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // rbx
  int v5; // ecx
  __int64 *v6; // rax
  _QWORD *v7; // rdx
  unsigned __int64 v8; // r11
  __int64 v9; // r8
  _WORD *v10; // r9
  char *v11; // rdx
  int v12; // edx
  _QWORD *v13; // rax
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // xmm0_8
  unsigned __int64 v16; // rdx
  __int64 v18; // r8
  __m128i v19; // [rsp+0h] [rbp-18h]

  v2 = *a1;
  v4 = v2;
  v5 = 1;
  v6 = (__int64 *)v2[1];
  if ( !*((_BYTE *)v6 + 25) )
  {
    v19 = *a2;
    do
    {
      v7 = v6 + 4;
      v8 = v6[6];
      if ( (unsigned __int64)v6[7] >= 8 )
        v7 = (_QWORD *)*v7;
      v9 = v6[6];
      v10 = (_WORD *)v19.m128i_i64[0];
      if ( v19.m128i_i64[1] < v8 )
        v9 = v19.m128i_i64[1];
      if ( v9 )
      {
        v11 = (char *)v7 - v19.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v10 + (_QWORD)v11) < *v10 )
          {
            v12 = -1;
            goto LABEL_16;
          }
          if ( *(_WORD *)((char *)v10 + (_QWORD)v11) > *v10 )
            break;
          if ( v9 == 1 )
            goto LABEL_8;
          --v9;
          ++v10;
        }
        v12 = 1;
LABEL_16:
        if ( v12 < 0 )
        {
LABEL_17:
          v6 = (__int64 *)v6[2];
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v8 < v19.m128i_i64[1] )
          goto LABEL_17;
      }
      v4 = v6;
      v6 = (__int64 *)*v6;
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  if ( !*((_BYTE *)v4 + 25) )
  {
    v13 = v4 + 4;
    v14 = v4[6];
    if ( (unsigned __int64)v4[7] >= 8 )
      v13 = (_QWORD *)*v13;
    v15 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    v16 = v15;
    if ( v14 < v15 )
      v16 = v4[6];
    if ( v16 )
    {
      v18 = a2->m128i_i64[0] - (_QWORD)v13;
      while ( *(_WORD *)((char *)v13 + v18) >= *(_WORD *)v13 )
      {
        if ( *(_WORD *)((char *)v13 + v18) > *(_WORD *)v13 )
          goto LABEL_33;
        if ( v16 == 1 )
          goto LABEL_25;
        --v16;
        v13 = (_QWORD *)((char *)v13 + 2);
      }
      v5 = -1;
LABEL_33:
      if ( v5 >= 0 )
        return v4;
    }
    else
    {
LABEL_25:
      if ( v15 >= v14 )
        return v4;
    }
  }
  return v2;
}
