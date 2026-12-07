/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@@Z
 * Callers:
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@AEBK@Z
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@1@Z
 *     ??$_Insert_nohint@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@@Z
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@PEAU32@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_hint<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5)
{
  unsigned int *v5; // r11
  __int64 *v7; // r10
  _QWORD *v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // r9
  __int64 *result; // rax
  __int64 v12; // r9
  unsigned int v13; // edi
  bool v14; // cf
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // r9
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rdx
  int v23; // [rsp+20h] [rbp-28h]
  _BYTE v24[24]; // [rsp+30h] [rbp-18h] BYREF

  v5 = a4;
  v7 = a1;
  v8 = (_QWORD *)*a1;
  if ( a1[1] )
  {
    if ( a3 == *v8 )
    {
      if ( *v5 < *(_DWORD *)(a3 + 32) )
      {
        v10 = (_QWORD *)a3;
        LOBYTE(a3) = 1;
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
          a1,
          a2,
          a3,
          v10,
          v23,
          a5);
        return a2;
      }
      goto LABEL_39;
    }
    if ( (_QWORD *)a3 == v8 )
    {
      v12 = v8[2];
      if ( *(_DWORD *)(v12 + 32) < *v5 )
      {
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
          a1,
          a2,
          0LL,
          (_QWORD *)v12,
          v23,
          a5);
        return a2;
      }
      goto LABEL_39;
    }
    v13 = *v5;
    v14 = *(_DWORD *)(a3 + 32) < *v5;
    if ( *(_DWORD *)(a3 + 32) > *v5 )
    {
      v15 = a3;
      if ( *(_BYTE *)(a3 + 25) )
      {
        v15 = *(_QWORD *)(a3 + 16);
      }
      else if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        v16 = *(_QWORD *)(a3 + 8);
        if ( !*(_BYTE *)(v16 + 25) )
        {
          v17 = a3;
          do
          {
            if ( v17 != *(_QWORD *)v16 )
            {
              break;
            }
            v15 = v16;
            v16 = *(_QWORD *)(v16 + 8);
            v17 = v15;
          }
          while ( !*(_BYTE *)(v16 + 25) );
        }
        if ( !*(_BYTE *)(v15 + 25) )
        {
          v15 = v16;
        }
      }
      else
      {
        v15 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,bool>>>::_Max(*(_QWORD *)a3);
      }
      if ( *(_DWORD *)(v15 + 32) < v13 )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v15 + 16) + 25LL) )
        {
          std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
            v7,
            a2,
            0LL,
            (_QWORD *)v15,
            v23,
            a5);
        }
        else
        {
          v18 = (_QWORD *)a3;
          LOBYTE(a3) = 1;
          std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
            v7,
            a2,
            a3,
            v18,
            v23,
            a5);
        }
        return a2;
      }
      v14 = *(_DWORD *)(a3 + 32) < v13;
    }
    if ( !v14 )
    {
      goto LABEL_39;
    }
    v19 = (_QWORD *)a3;
    if ( *(_BYTE *)(a3 + 25) )
    {
      goto LABEL_34;
    }
    v20 = *(_QWORD *)(a3 + 16);
    if ( *(_BYTE *)(v20 + 25) )
    {
      v19 = *(_QWORD **)(a3 + 8);
      if ( !*((_BYTE *)v19 + 25) )
      {
        v21 = a3;
        do
        {
          v22 = v19;
          if ( v21 != v19[2] )
          {
            break;
          }
          v19 = (_QWORD *)v19[1];
          v21 = (__int64)v22;
        }
        while ( !*((_BYTE *)v19 + 25) );
      }
    }
    else
    {
      v19 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min((_QWORD *)v20);
    }
    if ( v19 != v8 )
    {
LABEL_34:
      if ( v13 >= *((_DWORD *)v19 + 8) )
      {
LABEL_39:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_nohint<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
                           v7,
                           (__int64)v24,
                           a3,
                           v5,
                           a5);
        return a2;
      }
    }
    if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        v7,
        a2,
        0LL,
        (_QWORD *)a3,
        v23,
        a5);
    }
    else
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        v7,
        a2,
        a3,
        v19,
        v23,
        a5);
    }
    return a2;
  }
  else
  {
    try
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        a1,
        a2,
        a3,
        v8,
        v23,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Destroy_if_not_nil(
        v9,
        a5);
      throw;
    }
  }
  return result;
}
