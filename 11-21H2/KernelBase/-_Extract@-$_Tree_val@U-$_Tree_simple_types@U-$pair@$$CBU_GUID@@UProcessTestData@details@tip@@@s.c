/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180030C2C
 * Callers:
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@2@0@Z @ 0x180032360 (-_Erase_unchecked@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@PEAU32@@Z @ 0x180031214 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003240C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@2@@Z @ 0x180074DA0 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAggregateReportId@details@tip@@UAggrega.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@Z @ 0x180085568 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@s.c)
 */

__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>::_Extract(
        __int64 **a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 *v4; // r11
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 *v7; // r8
  __int64 *v8; // rax
  __int64 v9; // rax
  char v10; // dl
  __int64 *v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // rcx
  __int64 v20; // [rsp+38h] [rbp+10h] BYREF

  v20 = a2;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v20);
  v5 = v4[2];
  if ( *(_BYTE *)(*v4 + 25) )
    goto LABEL_2;
  if ( *(_BYTE *)(v5 + 25) )
  {
    v5 = *v4;
LABEL_2:
    v6 = v4[1];
    if ( !*(_BYTE *)(v5 + 25) )
      *(_QWORD *)(v5 + 8) = v6;
    if ( (__int64 *)(*a1)[1] == v4 )
    {
      (*a1)[1] = v5;
    }
    else if ( *(__int64 **)v6 == v4 )
    {
      *(_QWORD *)v6 = v5;
    }
    else
    {
      *(_QWORD *)(v6 + 16) = v5;
    }
    v7 = *a1;
    v8 = *a1;
    if ( (__int64 *)**a1 == v4 )
    {
      if ( *(_BYTE *)(v5 + 25) )
        v9 = v6;
      else
        v9 = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>::_Min(
               v5,
               v3,
               v7,
               v6);
      *v7 = v9;
      v7 = *a1;
      v8 = *a1;
    }
    if ( (__int64 *)v8[2] == v4 )
    {
      if ( *(_BYTE *)(v5 + 25) )
      {
        v14 = v6;
      }
      else
      {
        v13 = *(_QWORD *)(v5 + 16);
        v14 = v5;
        if ( !*(_BYTE *)(v13 + 25) )
        {
          do
          {
            v14 = v13;
            v13 = *(_QWORD *)(v13 + 16);
          }
          while ( !*(_BYTE *)(v13 + 25) );
          v8 = v7;
        }
      }
      v8[2] = v14;
    }
    v10 = *((_BYTE *)v4 + 24);
    goto LABEL_12;
  }
  v17 = v20;
  v5 = *(_QWORD *)(v20 + 16);
  if ( (__int64 *)v20 == v4 )
    goto LABEL_2;
  *(_QWORD *)(*v4 + 8) = v20;
  *(_QWORD *)v17 = *v4;
  if ( v17 == v4[2] )
  {
    v6 = v17;
  }
  else
  {
    v6 = *(_QWORD *)(v17 + 8);
    if ( !*(_BYTE *)(v5 + 25) )
      *(_QWORD *)(v5 + 8) = v6;
    *(_QWORD *)v6 = v5;
    *(_QWORD *)(v17 + 16) = v4[2];
    *(_QWORD *)(v4[2] + 8) = v17;
  }
  if ( (__int64 *)(*a1)[1] == v4 )
  {
    (*a1)[1] = v17;
  }
  else
  {
    v19 = (__int64 *)v4[1];
    if ( (__int64 *)*v19 == v4 )
      *v19 = v17;
    else
      v19[2] = v17;
  }
  v10 = *(_BYTE *)(v17 + 24);
  *(_QWORD *)(v17 + 8) = v4[1];
  *(_BYTE *)(v17 + 24) = *((_BYTE *)v4 + 24);
  *((_BYTE *)v4 + 24) = v10;
LABEL_12:
  if ( v10 != 1 )
    goto LABEL_15;
  if ( v5 != (*a1)[1] )
  {
    do
    {
      v15 = v6;
      if ( *(_BYTE *)(v5 + 24) != 1 )
        break;
      v16 = *(_QWORD *)v6;
      if ( v5 == *(_QWORD *)v6 )
      {
        v16 = *(_QWORD *)(v6 + 16);
        if ( !*(_BYTE *)(v16 + 24) )
        {
          *(_BYTE *)(v16 + 24) = 1;
          *(_BYTE *)(v6 + 24) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::_Lrotate(a1);
          v16 = *(_QWORD *)(v6 + 16);
        }
        if ( *(_BYTE *)(v16 + 25) )
          goto LABEL_35;
        if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)(v16 + 16) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v16 + 16) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
            *(_BYTE *)(v16 + 24) = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>::_Rrotate(
              a1,
              v16);
            v16 = *(_QWORD *)(v6 + 16);
          }
          *(_BYTE *)(v16 + 24) = *(_BYTE *)(v6 + 24);
          *(_BYTE *)(v6 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(v16 + 16) + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::_Lrotate(a1);
          break;
        }
      }
      else
      {
        if ( !*(_BYTE *)(v16 + 24) )
        {
          *(_BYTE *)(v16 + 24) = 1;
          *(_BYTE *)(v6 + 24) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>::_Rrotate(
            a1,
            v6);
          v16 = *(_QWORD *)v6;
        }
        if ( *(_BYTE *)(v16 + 25) )
          goto LABEL_35;
        v18 = *(_QWORD *)(v16 + 16);
        if ( *(_BYTE *)(v18 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) == 1 )
          {
            *(_BYTE *)(v18 + 24) = 1;
            *(_BYTE *)(v16 + 24) = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::_Lrotate(a1);
            v16 = *(_QWORD *)v6;
          }
          *(_BYTE *)(v16 + 24) = *(_BYTE *)(v6 + 24);
          *(_BYTE *)(v6 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>::_Rrotate(
            a1,
            v6);
          break;
        }
      }
      *(_BYTE *)(v16 + 24) = 0;
LABEL_35:
      v5 = v15;
      v6 = *(_QWORD *)(v6 + 8);
    }
    while ( v15 != (*a1)[1] );
  }
  *(_BYTE *)(v5 + 24) = 1;
LABEL_15:
  v11 = a1[1];
  if ( v11 )
    a1[1] = (__int64 *)((char *)v11 - 1);
  return v4;
}
