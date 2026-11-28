/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@1@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@@Z @ 0x180044774
 * Callers:
 *     ??$insert@U?$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@$$QEAU?$pair@IUInputCount@WindowManagementEventsTelemetry@@@1@@Z @ 0x180044698 (--$insert@U-$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@-$_Tree@V-$_Tmap_traits@I.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@1@1@Z @ 0x180044810 (--$_Insert_at@AEAU-$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU-$_Tree_nod.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z @ 0x1800D14B8 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@1@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@@Z @ 0x1803E1464 (--$_Insert_nohint@AEAU-$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU-$_Tree.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_hint<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5)
{
  int v7; // r10d
  _QWORD *v8; // r11
  __int64 v10; // r9
  int v11; // r9d
  unsigned int v12; // esi
  bool v13; // cf
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 i; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  char v24; // [rsp+30h] [rbp-18h] BYREF

  v7 = a1;
  v8 = *(_QWORD **)a1;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
      a1,
      (_DWORD)a2,
      a3,
      (_DWORD)v8);
    return a2;
  }
  if ( a3 == *v8 )
  {
    if ( *a4 < *(_DWORD *)(a3 + 28) )
    {
      v11 = a3;
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
        a1,
        (_DWORD)a2,
        a3,
        v11);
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
        (_DWORD)a2,
        0,
        v10);
      return a2;
    }
    goto LABEL_43;
  }
  v12 = *a4;
  v13 = *(_DWORD *)(a3 + 28) < *a4;
  if ( *(_DWORD *)(a3 + 28) > *a4 )
  {
    v14 = a3;
    if ( *(_BYTE *)(a3 + 25) )
    {
      v15 = *(_QWORD *)(a3 + 16);
    }
    else
    {
      v15 = *(_QWORD *)a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        v17 = *(_QWORD *)(a3 + 8);
        if ( !*(_BYTE *)(v17 + 25) )
        {
          v18 = a3;
          do
          {
            if ( v18 != *(_QWORD *)v17 )
              break;
            v14 = v17;
            v17 = *(_QWORD *)(v17 + 8);
            v18 = v14;
          }
          while ( !*(_BYTE *)(v17 + 25) );
        }
        v15 = v14;
        if ( !*(_BYTE *)(v14 + 25) )
          v15 = v17;
      }
      else
      {
        for ( i = *(_QWORD *)(v15 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
          v15 = i;
      }
    }
    if ( *(_DWORD *)(v15 + 28) < v12 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v15 + 16) + 25LL) )
      {
        std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
          v7,
          (_DWORD)a2,
          0,
          v15);
      }
      else
      {
        v19 = a3;
        LOBYTE(a3) = 1;
        std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
          v7,
          (_DWORD)a2,
          a3,
          v19);
      }
      return a2;
    }
    v13 = *(_DWORD *)(a3 + 28) < v12;
  }
  if ( !v13 )
    goto LABEL_43;
  v20 = a3;
  if ( *(_BYTE *)(a3 + 25) )
    goto LABEL_38;
  v21 = *(_QWORD *)(a3 + 16);
  if ( *(_BYTE *)(v21 + 25) )
  {
    v20 = *(_QWORD *)(a3 + 8);
    if ( !*(_BYTE *)(v20 + 25) )
    {
      v22 = a3;
      do
      {
        v23 = v20;
        if ( v22 != *(_QWORD *)(v20 + 16) )
          break;
        v20 = *(_QWORD *)(v20 + 8);
        v22 = v23;
      }
      while ( !*(_BYTE *)(v20 + 25) );
    }
  }
  else
  {
    v20 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min(v21);
  }
  if ( (_QWORD *)v20 != v8 )
  {
LABEL_38:
    if ( v12 >= *(_DWORD *)(v20 + 28) )
    {
LABEL_43:
      *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_nohint<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
                         v7,
                         (unsigned int)&v24,
                         a3,
                         (_DWORD)a4,
                         a5);
      return a2;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
  {
    std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
      v7,
      (_DWORD)a2,
      0,
      a3);
  }
  else
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
      v7,
      (_DWORD)a2,
      a3,
      v20);
  }
  return a2;
}
