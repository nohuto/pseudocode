/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@1@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@@Z @ 0x1803E1464
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@1@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@@Z @ 0x180044774 (--$_Insert_hint@AEAU-$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU-$_Tree_n.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@1@1@Z @ 0x180044810 (--$_Insert_at@AEAU-$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU-$_Tree_nod.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_nohint<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _QWORD *a5)
{
  __int64 v7; // rax
  __int64 v8; // r9
  char v9; // r10
  __int64 v10; // rbx
  __int64 result; // rax
  __int64 v12; // rax
  __int64 i; // rax
  __int64 v14; // [rsp+20h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v7 = *(_QWORD *)(*a1 + 8);
  v8 = *a1;
  v9 = 1;
  if ( !*(_BYTE *)(v7 + 25) )
  {
    a3 = (unsigned int)*a4;
    do
    {
      v8 = v7;
      if ( (unsigned int)a3 >= *(_DWORD *)(v7 + 28) )
      {
        v9 = 0;
        v7 = *(_QWORD *)(v7 + 16);
      }
      else
      {
        v9 = 1;
        v7 = *(_QWORD *)v7;
      }
    }
    while ( !*(_BYTE *)(v7 + 25) );
  }
  try
  {
    v10 = v8;
    if ( v9 )
    {
      if ( v8 == *(_QWORD *)*a1 )
      {
        LOBYTE(a3) = 1;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
                           a1,
                           &v15,
                           a3,
                           (_QWORD *)v8,
                           v14,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v8 + 25) )
      {
        v10 = *(_QWORD *)(v8 + 16);
      }
      else
      {
        v12 = *(_QWORD *)v8;
        if ( *(_BYTE *)(*(_QWORD *)v8 + 25LL) )
        {
          for ( i = *(_QWORD *)(v8 + 8); !*(_BYTE *)(i + 25) && v10 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v10 = i;
          if ( !*(_BYTE *)(v10 + 25) )
            v10 = i;
        }
        else
        {
          do
          {
            v10 = v12;
            v12 = *(_QWORD *)(v12 + 16);
          }
          while ( !*(_BYTE *)(v12 + 25) );
        }
      }
    }
    if ( *(_DWORD *)(v10 + 28) >= *a4 )
    {
      operator delete(a5);
      *(_QWORD *)a2 = v10;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      LOBYTE(a3) = v9;
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_at<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
                         a1,
                         &v15,
                         a3,
                         (_QWORD *)v8,
                         v14,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    operator delete(a5);
    throw;
  }
  return result;
}
