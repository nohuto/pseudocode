/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B0D60
 * Callers:
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B0CE8 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::find<std::wstring_view,std::less<void>,int>(
        __int64 *a1,
        _QWORD *a2,
        __m128i *a3)
{
  __int64 *v3; // r14
  __int64 *v5; // rbp
  int v6; // r15d
  __int64 *v7; // r10
  __m128i v8; // xmm0
  _QWORD *v9; // r9
  unsigned __int64 v10; // r11
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  char *v13; // r9
  unsigned __int16 v14; // dx
  int v15; // eax
  _QWORD *v16; // rax
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // xmm0_8
  unsigned __int64 v19; // rcx
  __int64 v20; // r9
  unsigned __int16 v21; // dx

  v3 = (__int64 *)*a1;
  v5 = (__int64 *)*a1;
  v6 = 1;
  v7 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v7 + 25) )
  {
    v8 = *a3;
    do
    {
      v9 = v7 + 4;
      v10 = v7[6];
      if ( (unsigned __int64)v7[7] >= 8 )
        v9 = (_QWORD *)*v9;
      v11 = v7[6];
      v12 = (unsigned __int16 *)a3->m128i_i64[0];
      if ( v8.m128i_i64[1] < v10 )
        v11 = a3->m128i_i64[1];
      if ( v11 )
      {
        v13 = (char *)v9 - v8.m128i_i64[0];
        while ( 1 )
        {
          v14 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v13);
          if ( v14 < *v12 )
          {
            v15 = -1;
            goto LABEL_16;
          }
          if ( v14 > *v12 )
            break;
          if ( v11 == 1 )
            goto LABEL_8;
          --v11;
          ++v12;
        }
        v15 = 1;
LABEL_16:
        if ( v15 < 0 )
        {
LABEL_17:
          v7 = (__int64 *)v7[2];
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v10 < v8.m128i_i64[1] )
          goto LABEL_17;
      }
      v5 = v7;
      v7 = (__int64 *)*v7;
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_34;
  v16 = v5 + 4;
  v17 = v5[6];
  if ( (unsigned __int64)v5[7] >= 8 )
    v16 = (_QWORD *)*v16;
  v18 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  v19 = v18;
  if ( v17 < v18 )
    v19 = v5[6];
  if ( v19 )
  {
    v20 = a3->m128i_i64[0] - (_QWORD)v16;
    while ( 1 )
    {
      v21 = *(_WORD *)((char *)v16 + v20);
      if ( v21 < *(_WORD *)v16 )
        break;
      if ( v21 > *(_WORD *)v16 )
        goto LABEL_33;
      if ( v19 == 1 )
        goto LABEL_25;
      --v19;
      v16 = (_QWORD *)((char *)v16 + 2);
    }
    v6 = -1;
LABEL_33:
    if ( v6 >= 0 )
      goto LABEL_26;
LABEL_34:
    *a2 = v3;
    return a2;
  }
LABEL_25:
  if ( v18 < v17 )
    goto LABEL_34;
LABEL_26:
  *a2 = v5;
  return a2;
}
