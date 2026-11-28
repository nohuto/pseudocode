/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@@Z @ 0x18017AD34
 * Callers:
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@AEBK@Z @ 0x18017C2C0 (--A-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 * Callees:
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@PEAU32@@Z @ 0x1800D1498 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU-$_Tree_node@U-$.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z @ 0x1800D14B8 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@1@Z @ 0x18017ABC8 (--$_Insert_at@AEAU-$pair@$$CBKV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU-$_Tree_n.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@@Z @ 0x18017AF7C (--$_Insert_nohint@AEAU-$pair@$$CBKV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU-$_Tr.c)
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
  __int64 *result; // rax
  __int64 v11; // r9
  unsigned int v12; // edi
  bool v13; // cf
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  _QWORD *v20; // rdx
  int v21; // [rsp+20h] [rbp-28h]
  char v22; // [rsp+30h] [rbp-18h] BYREF

  v5 = a4;
  v7 = a1;
  v8 = (_QWORD *)*a1;
  if ( a1[1] )
  {
    if ( a3 == *v8 )
    {
      if ( *v5 < *(_DWORD *)(a3 + 32) )
      {
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
          a1,
          a2,
          1,
          (_QWORD *)a3,
          v21,
          a5);
        return a2;
      }
      goto LABEL_39;
    }
    if ( (_QWORD *)a3 == v8 )
    {
      v11 = v8[2];
      if ( *(_DWORD *)(v11 + 32) < *v5 )
      {
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
          a1,
          a2,
          0,
          (_QWORD *)v11,
          v21,
          a5);
        return a2;
      }
      goto LABEL_39;
    }
    v12 = *v5;
    v13 = *(_DWORD *)(a3 + 32) < *v5;
    if ( *(_DWORD *)(a3 + 32) > *v5 )
    {
      v14 = a3;
      if ( *(_BYTE *)(a3 + 25) )
      {
        v14 = *(_QWORD *)(a3 + 16);
      }
      else if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        v15 = *(_QWORD *)(a3 + 8);
        if ( !*(_BYTE *)(v15 + 25) )
        {
          v16 = a3;
          do
          {
            if ( v16 != *(_QWORD *)v15 )
              break;
            v14 = v15;
            v15 = *(_QWORD *)(v15 + 8);
            v16 = v14;
          }
          while ( !*(_BYTE *)(v15 + 25) );
        }
        if ( !*(_BYTE *)(v14 + 25) )
          v14 = v15;
      }
      else
      {
        v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,bool>>>::_Max(*(_QWORD *)a3);
      }
      if ( *(_DWORD *)(v14 + 32) < v12 )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v14 + 16) + 25LL) )
          std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
            v7,
            a2,
            0,
            (_QWORD *)v14,
            v21,
            a5);
        else
          std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
            v7,
            a2,
            1,
            (_QWORD *)a3,
            v21,
            a5);
        return a2;
      }
      v13 = *(_DWORD *)(a3 + 32) < v12;
    }
    if ( !v13 )
      goto LABEL_39;
    v17 = (_QWORD *)a3;
    if ( *(_BYTE *)(a3 + 25) )
      goto LABEL_34;
    v18 = *(_QWORD *)(a3 + 16);
    if ( *(_BYTE *)(v18 + 25) )
    {
      v17 = *(_QWORD **)(a3 + 8);
      if ( !*((_BYTE *)v17 + 25) )
      {
        v19 = (_QWORD *)a3;
        do
        {
          v20 = v17;
          if ( v19 != (_QWORD *)v17[2] )
            break;
          v17 = (_QWORD *)v17[1];
          v19 = v20;
        }
        while ( !*((_BYTE *)v17 + 25) );
      }
    }
    else
    {
      v17 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min((_QWORD *)v18);
    }
    if ( v17 != v8 )
    {
LABEL_34:
      if ( v12 >= *((_DWORD *)v17 + 8) )
      {
LABEL_39:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_nohint<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
                           (_DWORD)v7,
                           (unsigned int)&v22,
                           a3,
                           (_DWORD)v5,
                           a5);
        return a2;
      }
    }
    if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        v7,
        a2,
        0,
        (_QWORD *)a3,
        v21,
        a5);
    else
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        v7,
        a2,
        1,
        v17,
        v21,
        a5);
    return a2;
  }
  else
  {
    try
    {
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        a1,
        a2,
        1,
        v8,
        v21,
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
