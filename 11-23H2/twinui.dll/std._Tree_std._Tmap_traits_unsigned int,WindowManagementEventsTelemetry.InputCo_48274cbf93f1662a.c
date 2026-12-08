/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@1@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@@Z
 * Callers:
 *     ??$insert@U?$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@$$QEAU?$pair@IUInputCount@WindowManagementEventsTelemetry@@@1@@Z
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@1@1@Z
 *     ??$_Insert_nohint@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@1@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_hint<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5)
{
  __int64 *v7; // r10
  _QWORD *v8; // r11
  __int64 v10; // r9
  unsigned int v11; // esi
  bool v12; // cf
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 i; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  int v22; // [rsp+20h] [rbp-28h]
  char v23[24]; // [rsp+30h] [rbp-18h] BYREF

  v7 = a1;
  v8 = (_QWORD *)*a1;
  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
      a1,
      a2,
      1,
      v8,
      v22,
      a5);
    return a2;
  }
  if ( a3 == *v8 )
  {
    if ( *a4 < *(_DWORD *)(a3 + 28) )
    {
      std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)a3,
        v22,
        a5);
      return a2;
    }
    goto LABEL_43;
  }
  if ( (_QWORD *)a3 == v8 )
  {
    v10 = v8[2];
    if ( *(_DWORD *)(v10 + 28) < *a4 )
    {
      std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
        a1,
        a2,
        0,
        (_QWORD *)v10,
        v22,
        a5);
      return a2;
    }
    goto LABEL_43;
  }
  v11 = *a4;
  v12 = *(_DWORD *)(a3 + 28) < *a4;
  if ( *(_DWORD *)(a3 + 28) > *a4 )
  {
    v13 = a3;
    if ( *(_BYTE *)(a3 + 25) )
    {
      v14 = *(_QWORD *)(a3 + 16);
    }
    else
    {
      v14 = *(_QWORD *)a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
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
            v13 = v16;
            v16 = *(_QWORD *)(v16 + 8);
            v17 = v13;
          }
          while ( !*(_BYTE *)(v16 + 25) );
        }
        v14 = v13;
        if ( !*(_BYTE *)(v13 + 25) )
        {
          v14 = v16;
        }
      }
      else
      {
        for ( i = *(_QWORD *)(v14 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
        {
          v14 = i;
        }
      }
    }
    if ( *(_DWORD *)(v14 + 28) < v11 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v14 + 16) + 25LL) )
      {
        std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
          v7,
          a2,
          0,
          (_QWORD *)v14,
          v22,
          a5);
      }
      else
      {
        std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
          v7,
          a2,
          1,
          (_QWORD *)a3,
          v22,
          a5);
      }
      return a2;
    }
    v12 = *(_DWORD *)(a3 + 28) < v11;
  }
  if ( !v12 )
  {
    goto LABEL_43;
  }
  v18 = (_QWORD *)a3;
  if ( *(_BYTE *)(a3 + 25) )
  {
    goto LABEL_38;
  }
  v19 = *(_QWORD *)(a3 + 16);
  if ( *(_BYTE *)(v19 + 25) )
  {
    v18 = *(_QWORD **)(a3 + 8);
    if ( !*((_BYTE *)v18 + 25) )
    {
      v20 = a3;
      do
      {
        v21 = v18;
        if ( v20 != v18[2] )
        {
          break;
        }
        v18 = (_QWORD *)v18[1];
        v20 = (__int64)v21;
      }
      while ( !*((_BYTE *)v18 + 25) );
    }
  }
  else
  {
    v18 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min((_QWORD *)v19);
  }
  if ( v18 != v8 )
  {
LABEL_38:
    if ( v11 >= *((_DWORD *)v18 + 7) )
    {
LABEL_43:
      *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_nohint<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
                         v7,
                         (__int64)v23,
                         a3,
                         a4,
                         a5);
      return a2;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
  {
    std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
      v7,
      a2,
      0,
      (_QWORD *)a3,
      v22,
      a5);
  }
  else
  {
    std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
      v7,
      a2,
      1,
      v18,
      v22,
      a5);
  }
  return a2;
}
