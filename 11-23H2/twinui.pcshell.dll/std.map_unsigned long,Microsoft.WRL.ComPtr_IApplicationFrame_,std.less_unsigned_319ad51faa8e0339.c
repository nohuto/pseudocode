/*
 * XREFs of ??$_Try_emplace@AEBK$$V@?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@std@@_N@1@AEBK@Z
 * Callers:
 *     _lambda_69f1d5bd17a52b1cfb35c35a1e227214_::operator()
 *     _lambda_be0384f6ee63f5b395346d60b9e3dbc6_::operator()
 *     _lambda_fd32c1b568db692c2b9aba787b88bf18_::operator()
 * Callees:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z
 *     ??$_Find_lower_bound@K@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@std@@@1@AEBK@Z
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@@Z
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 */

__int64 __fastcall std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::_Try_emplace<unsigned long const &,>(
        __int64 *a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 v5; // r9
  _DWORD *v6; // r10
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r8
  _QWORD *v12; // r10
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 *v17; // rdx
  __int64 v18; // rcx
  _QWORD v19[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-28h] BYREF
  int v21; // [rsp+48h] [rbp-20h]
  __int64 v22; // [rsp+50h] [rbp-18h]
  _DWORD *v23; // [rsp+88h] [rbp+20h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::_Find_lower_bound<unsigned long>(
    a1,
    (__int64)&v20,
    a3);
  if ( !*(_BYTE *)(v22 + 25) && *v6 >= *(_DWORD *)(v22 + 32) )
  {
    *(_QWORD *)a2 = v22;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  if ( a1[1] == 0x555555555555555LL )
  {
    std::_Throw_tree_length_error();
  }
  v8 = *a1;
  v23 = v6;
  v9 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>,void *>>>(
         v19,
         (__int64)a1,
         v8,
         v5,
         &v23);
  v10 = v9[1];
  v9[1] = 0LL;
  std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>,void *>>>((__int64)v19);
  v12 = (_QWORD *)*a1;
  v13 = v20;
  ++a1[1];
  *(_QWORD *)(v10 + 8) = v13;
  if ( v13 == v12 )
  {
    *v12 = v10;
    v12[1] = v10;
    v12[2] = v10;
    *(_BYTE *)(v10 + 24) = 1;
    goto LABEL_8;
  }
  if ( v21 )
  {
    *v13 = v10;
    if ( v13 == (_QWORD *)*v12 )
    {
      *v12 = v10;
    }
  }
  else
  {
    v13[2] = v10;
    if ( v13 == (_QWORD *)v12[2] )
    {
      v12[2] = v10;
    }
  }
  v14 = *(_QWORD *)(v10 + 8);
  v15 = v10;
  while ( !*(_BYTE *)(v14 + 24) )
  {
    v16 = *(_QWORD *)(v15 + 8);
    v17 = *(__int64 **)(v16 + 8);
    v18 = *v17;
    if ( v16 == *v17 )
    {
      v18 = v17[2];
      if ( !*(_BYTE *)(v18 + 24) )
      {
        goto LABEL_28;
      }
      if ( v15 == *(_QWORD *)(v16 + 16) )
      {
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>>::_Lrotate(
          (__int64)a1,
          *(_QWORD *)(v15 + 8),
          v11,
          *(_QWORD *)(v15 + 8));
      }
      *(_BYTE *)(*(_QWORD *)(v15 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::wstring>>>::_Rrotate(
        (__int64)a1,
        *(_QWORD **)(*(_QWORD *)(v15 + 8) + 8LL));
    }
    else
    {
      if ( !*(_BYTE *)(v18 + 24) )
      {
LABEL_28:
        *(_BYTE *)(v16 + 24) = 1;
        *(_BYTE *)(v18 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL) + 24LL) = 0;
        v15 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
        goto LABEL_25;
      }
      if ( v15 == *(_QWORD *)v16 )
      {
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::wstring>>>::_Rrotate(
          (__int64)a1,
          *(_QWORD **)(v15 + 8),
          v11,
          *(_QWORD *)(v15 + 8));
      }
      *(_BYTE *)(*(_QWORD *)(v15 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>>::_Lrotate(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL));
    }
LABEL_25:
    v14 = *(_QWORD *)(v15 + 8);
  }
  *(_BYTE *)(v12[1] + 24LL) = 1;
LABEL_8:
  *(_QWORD *)a2 = v10;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
