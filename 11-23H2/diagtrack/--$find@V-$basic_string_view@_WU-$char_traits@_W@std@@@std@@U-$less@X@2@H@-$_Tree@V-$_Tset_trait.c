/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004785C
 * Callers:
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800477F0 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A7BD4 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::find<std::wstring_view,std::less<void>,int>(
        __int64 **a1,
        _QWORD *a2,
        __m128i *a3)
{
  __int64 *v3; // rbp
  __int64 *v6; // r9
  int v7; // ecx
  __int64 *v8; // rax
  __int64 *v9; // r10
  unsigned __int64 v10; // rbx
  __int64 v11; // r8
  _WORD *v12; // rdx
  int v13; // edx
  _WORD *v14; // rax
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // xmm0_8
  __int64 v18; // r10
  __int64 v19; // r8
  _QWORD *result; // rax
  __m128i v21; // [rsp+0h] [rbp-18h]

  v3 = *a1;
  v6 = v3;
  v7 = 1;
  v8 = (__int64 *)v3[1];
  if ( !*((_BYTE *)v8 + 25) )
  {
    v21 = *a3;
    do
    {
      v9 = v8 + 4;
      if ( (unsigned __int64)v8[7] >= 8 )
        v9 = (__int64 *)v8[4];
      v10 = v8[6];
      v11 = v21.m128i_i64[1];
      v12 = (_WORD *)v21.m128i_i64[0];
      if ( v21.m128i_i64[1] >= v10 )
        v11 = v8[6];
      if ( v11 )
      {
        v18 = (__int64)v9 - v21.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v12 + v18) > *v12 )
          {
            v13 = 1;
            goto LABEL_11;
          }
          if ( *(_WORD *)((char *)v12 + v18) < *v12 )
            break;
          if ( v11 == 1 )
            goto LABEL_8;
          --v11;
          ++v12;
        }
        v13 = -1;
LABEL_11:
        if ( v13 < 0 )
        {
LABEL_12:
          v8 = (__int64 *)v8[2];
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v10 < v21.m128i_i64[1] )
          goto LABEL_12;
      }
      v6 = v8;
      v8 = (__int64 *)*v8;
    }
    while ( !*((_BYTE *)v8 + 25) );
  }
  if ( *((_BYTE *)v6 + 25) )
    goto LABEL_34;
  v14 = v6 + 4;
  if ( (unsigned __int64)v6[7] >= 8 )
    v14 = (_WORD *)v6[4];
  v15 = v6[6];
  v16 = v15;
  v17 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  if ( v15 >= v17 )
    v16 = v17;
  if ( !v16 )
  {
LABEL_20:
    if ( v17 >= v15 )
      goto LABEL_35;
    goto LABEL_34;
  }
  v19 = a3->m128i_i64[0] - (_QWORD)v14;
  while ( *(_WORD *)((char *)v14 + v19) <= *v14 )
  {
    if ( *(_WORD *)((char *)v14 + v19) < *v14 )
    {
      v7 = -1;
      break;
    }
    if ( v16 == 1 )
      goto LABEL_20;
    --v16;
    ++v14;
  }
  if ( v7 < 0 )
LABEL_34:
    v6 = v3;
LABEL_35:
  result = a2;
  *a2 = v6;
  return result;
}
