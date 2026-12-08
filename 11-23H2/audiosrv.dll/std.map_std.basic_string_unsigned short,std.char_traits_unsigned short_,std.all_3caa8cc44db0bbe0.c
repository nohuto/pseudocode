/*
 * XREFs of ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 * Callers:
 *     ?UpdateAudioPlaybackStatus@CPlaybackNotifier@@AEAAXW4REFERENCE_OPERATION@@PEBG@Z
 * Callees:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z
 *     ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UENDPOINT_REF_DATA@@@std@@PEAX@2@@Z
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$function@$$A6AX_N@Z@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$function@$$A6AX_N@Z@std@@@std@@PEAX@2@@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 */

__int64 __fastcall std::map<std::wstring,ENDPOINT_REF_DATA>::_Try_emplace<std::wstring,>(
        __int64 *a1,
        __int64 a2,
        char *a3)
{
  __int64 v6; // r9
  char *v7; // rdx
  unsigned __int64 v8; // rbp
  char *v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // r11
  __int64 v14; // r8
  _QWORD *v15; // rax
  __int64 v16; // rbx
  _QWORD *v17; // r10
  _QWORD *v18; // rax
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 *v22; // rdx
  __int64 v23; // rcx
  _QWORD v24[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v25; // [rsp+40h] [rbp-38h] BYREF
  int v26; // [rsp+48h] [rbp-30h]
  __int64 v27; // [rsp+50h] [rbp-28h]
  char *v28; // [rsp+98h] [rbp+20h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,ENDPOINT_REF_DATA,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ENDPOINT_REF_DATA>>,0>>::_Find_lower_bound<std::wstring>(
    a1,
    (__int64)&v25,
    (__int64)a3);
  if ( !*(_BYTE *)(v27 + 25) )
  {
    v7 = (char *)(v27 + 32);
    v8 = *(_QWORD *)(v27 + 48);
    if ( *(_QWORD *)(v27 + 56) >= 8uLL )
    {
      v7 = *(char **)v7;
    }
    v9 = a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
    {
      v9 = *(char **)a3;
    }
    v10 = *(_QWORD *)(v27 + 48);
    if ( v8 >= *((_QWORD *)a3 + 2) )
    {
      v10 = *((_QWORD *)a3 + 2);
    }
    v11 = std::_WChar_traits<unsigned short>::compare(v9, v7, v10);
    if ( v11 )
    {
      if ( v11 >= 0 )
      {
LABEL_10:
        *(_QWORD *)a2 = v12;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
    }
    else if ( *((_QWORD *)a3 + 2) >= v8 )
    {
      goto LABEL_10;
    }
  }
  if ( a1[1] == 0x38E38E38E38E38ELL )
  {
    std::_Throw_tree_length_error();
  }
  v14 = *a1;
  v28 = a3;
  v15 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,ENDPOINT_REF_DATA>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,ENDPOINT_REF_DATA>,void *>>>(
          v24,
          (__int64)a1,
          v14,
          v6,
          (__int64 *)&v28);
  v16 = v15[1];
  v15[1] = 0LL;
  std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>,void *>>>((__int64)v24);
  v17 = (_QWORD *)*a1;
  v18 = v25;
  ++a1[1];
  *(_QWORD *)(v16 + 8) = v18;
  if ( v18 == v17 )
  {
    *v17 = v16;
    v17[1] = v16;
    v17[2] = v16;
    *(_BYTE *)(v16 + 24) = 1;
    goto LABEL_16;
  }
  if ( v26 )
  {
    *v18 = v16;
    if ( v18 == (_QWORD *)*v17 )
    {
      *v17 = v16;
    }
  }
  else
  {
    v18[2] = v16;
    if ( v18 == (_QWORD *)v17[2] )
    {
      v17[2] = v16;
    }
  }
  v19 = *(_QWORD *)(v16 + 8);
  v20 = v16;
  while ( !*(_BYTE *)(v19 + 24) )
  {
    v21 = *(_QWORD *)(v20 + 8);
    v22 = *(__int64 **)(v21 + 8);
    v23 = *v22;
    if ( v21 == *v22 )
    {
      v23 = v22[2];
      if ( !*(_BYTE *)(v23 + 24) )
      {
        goto LABEL_36;
      }
      if ( v20 == *(_QWORD *)(v21 + 16) )
      {
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,ENDPOINT_REF_DATA>>>::_Lrotate(
          (__int64)a1,
          *(_QWORD *)(v20 + 8));
      }
      *(_BYTE *)(*(_QWORD *)(v20 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (bool)>>>>::_Rrotate(
        (__int64)a1,
        *(_QWORD **)(*(_QWORD *)(v20 + 8) + 8LL));
    }
    else
    {
      if ( !*(_BYTE *)(v23 + 24) )
      {
LABEL_36:
        *(_BYTE *)(v21 + 24) = 1;
        *(_BYTE *)(v23 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL) + 24LL) = 0;
        v20 = *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL);
        goto LABEL_33;
      }
      if ( v20 == *(_QWORD *)v21 )
      {
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (bool)>>>>::_Rrotate(
          (__int64)a1,
          *(_QWORD **)(v20 + 8));
      }
      *(_BYTE *)(*(_QWORD *)(v20 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,ENDPOINT_REF_DATA>>>::_Lrotate(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL));
    }
LABEL_33:
    v19 = *(_QWORD *)(v20 + 8);
  }
  *(_BYTE *)(v17[1] + 24LL) = 1;
LABEL_16:
  *(_QWORD *)a2 = v16;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
