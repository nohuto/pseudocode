/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800161F8
 * Callers:
 *     ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180015EB4 (-ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180016328 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // r15
  unsigned __int64 *v4; // rdi
  __int64 *v6; // r11
  int v7; // r9d
  __int64 *v8; // rax
  int v9; // ecx
  char *v10; // rcx
  char *v11; // rdx
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // r10
  _QWORD *v14; // rax
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // rcx
  signed __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v4 = (unsigned __int64 *)(a3 + 2);
  v6 = (__int64 *)*a1;
  v7 = 1;
  v8 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v8 + 25) )
  {
    v10 = (char *)(v8 + 4);
    v11 = (char *)a3;
    if ( (unsigned __int64)a3[3] >= 8 )
      v11 = (char *)*a3;
    v12 = v8[6];
    if ( (unsigned __int64)v8[7] >= 8 )
      v10 = *(char **)v10;
    v13 = *v4;
    if ( *v4 >= v12 )
      v13 = v8[6];
    if ( v13 )
    {
      v17 = v10 - v11;
      while ( 1 )
      {
        if ( *(_WORD *)&v11[v17] > *(_WORD *)v11 )
        {
          v9 = 1;
          goto LABEL_3;
        }
        if ( *(_WORD *)&v11[v17] < *(_WORD *)v11 )
          break;
        if ( v13 == 1 )
          goto LABEL_13;
        --v13;
        v11 += 2;
      }
      v9 = -1;
LABEL_3:
      if ( v9 < 0 )
        goto LABEL_4;
LABEL_14:
      v6 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
LABEL_13:
      if ( v12 >= *v4 )
        goto LABEL_14;
LABEL_4:
      v8 = (__int64 *)v8[2];
    }
  }
  if ( *((_BYTE *)v6 + 25) )
    goto LABEL_37;
  v14 = v6 + 4;
  v15 = v6[6];
  if ( (unsigned __int64)v6[7] >= 8 )
    v14 = (_QWORD *)*v14;
  if ( (unsigned __int64)a3[3] >= 8 )
    a3 = (__int64 *)*a3;
  v16 = v6[6];
  if ( v15 >= *v4 )
    v16 = *v4;
  if ( v16 )
  {
    v18 = (char *)a3 - (char *)v14;
    while ( *(_WORD *)((char *)v14 + v18) <= *(_WORD *)v14 )
    {
      if ( *(_WORD *)((char *)v14 + v18) < *(_WORD *)v14 )
      {
        v7 = -1;
        break;
      }
      if ( v16 == 1 )
        goto LABEL_23;
      --v16;
      v14 = (_QWORD *)((char *)v14 + 2);
    }
    if ( v7 < 0 )
      goto LABEL_37;
  }
  else
  {
LABEL_23:
    if ( *v4 >= v15 )
      goto LABEL_38;
LABEL_37:
    v6 = v3;
  }
LABEL_38:
  result = a2;
  *a2 = v6;
  return result;
}
