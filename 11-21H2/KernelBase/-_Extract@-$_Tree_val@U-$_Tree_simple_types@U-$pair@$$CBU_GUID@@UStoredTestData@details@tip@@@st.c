/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180140A40
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180003954 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U-$allocator.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180003A6C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UStor.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@2@@Z @ 0x180140D10 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@st.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@2@PEAU32@@Z @ 0x180140D60 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@2@@Z @ 0x180140EC8 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@st.c)
 */

__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Extract(
        __int64 **a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 *v4; // r8
  __int64 *v5; // r11
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  char v13; // dl
  __int64 *v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // rcx
  __int64 *v20; // [rsp+38h] [rbp+10h] BYREF

  v20 = (__int64 *)a2;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>,std::_Iterator_base0>::operator++((__int64 *)&v20);
  v6 = v5[2];
  if ( *(_BYTE *)(*v5 + 25) )
    goto LABEL_5;
  if ( *(_BYTE *)(v6 + 25) )
  {
    v6 = *v5;
LABEL_5:
    v8 = v5[1];
    if ( !*(_BYTE *)(v6 + 25) )
      *(_QWORD *)(v6 + 8) = v8;
    if ( (__int64 *)(*a1)[1] == v5 )
    {
      (*a1)[1] = v6;
    }
    else if ( *(__int64 **)v8 == v5 )
    {
      *(_QWORD *)v8 = v6;
    }
    else
    {
      *(_QWORD *)(v8 + 16) = v6;
    }
    v4 = *a1;
    v9 = *a1;
    if ( (__int64 *)**a1 == v5 )
    {
      if ( *(_BYTE *)(v6 + 25) )
        v10 = v8;
      else
        v10 = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Min(
                v6,
                v3,
                v4);
      *v4 = v10;
      v4 = *a1;
      v9 = *a1;
    }
    if ( (__int64 *)v9[2] == v5 )
    {
      if ( *(_BYTE *)(v6 + 25) )
      {
        v11 = v8;
      }
      else
      {
        v12 = *(_QWORD *)(v6 + 16);
        v11 = v6;
        if ( !*(_BYTE *)(v12 + 25) )
        {
          do
          {
            v11 = v12;
            v12 = *(_QWORD *)(v12 + 16);
          }
          while ( !*(_BYTE *)(v12 + 25) );
          v9 = v4;
        }
      }
      v9[2] = v11;
    }
    v13 = *((_BYTE *)v5 + 24);
    goto LABEL_36;
  }
  v7 = (__int64)v20;
  v6 = v20[2];
  if ( v20 == v5 )
    goto LABEL_5;
  *(_QWORD *)(*v5 + 8) = v20;
  *(_QWORD *)v7 = *v5;
  if ( v7 == v5[2] )
  {
    v8 = v7;
  }
  else
  {
    v8 = *(_QWORD *)(v7 + 8);
    if ( !*(_BYTE *)(v6 + 25) )
      *(_QWORD *)(v6 + 8) = v8;
    *(_QWORD *)v8 = v6;
    *(_QWORD *)(v7 + 16) = v5[2];
    *(_QWORD *)(v5[2] + 8) = v7;
  }
  if ( (__int64 *)(*a1)[1] == v5 )
  {
    (*a1)[1] = v7;
  }
  else
  {
    v14 = (__int64 *)v5[1];
    if ( (__int64 *)*v14 == v5 )
      *v14 = v7;
    else
      v14[2] = v7;
  }
  v13 = *(_BYTE *)(v7 + 24);
  *(_QWORD *)(v7 + 8) = v5[1];
  *(_BYTE *)(v7 + 24) = *((_BYTE *)v5 + 24);
  *((_BYTE *)v5 + 24) = v13;
LABEL_36:
  if ( v13 == 1 )
  {
    if ( v6 != (*a1)[1] )
    {
      do
      {
        v15 = v8;
        if ( *(_BYTE *)(v6 + 24) != 1 )
          break;
        v16 = *(_QWORD *)v8;
        if ( v6 == *(_QWORD *)v8 )
        {
          v16 = *(_QWORD *)(v8 + 16);
          if ( !*(_BYTE *)(v16 + 24) )
          {
            *(_BYTE *)(v16 + 24) = 1;
            *(_BYTE *)(v8 + 24) = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Lrotate(
              a1,
              v8);
            v16 = *(_QWORD *)(v8 + 16);
          }
          if ( *(_BYTE *)(v16 + 25) )
            goto LABEL_54;
          if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)(v16 + 16) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v16 + 16) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
              *(_BYTE *)(v16 + 24) = 0;
              std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Rrotate(
                a1,
                v16,
                v4,
                v8);
              v16 = *(_QWORD *)(v8 + 16);
            }
            *(_BYTE *)(v16 + 24) = *(_BYTE *)(v8 + 24);
            *(_BYTE *)(v8 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(v16 + 16) + 24LL) = 1;
            std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Lrotate(
              a1,
              v8);
            break;
          }
        }
        else
        {
          if ( !*(_BYTE *)(v16 + 24) )
          {
            *(_BYTE *)(v16 + 24) = 1;
            *(_BYTE *)(v8 + 24) = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Rrotate(
              a1,
              v8,
              v4,
              v8);
            v16 = *(_QWORD *)v8;
          }
          if ( *(_BYTE *)(v16 + 25) )
            goto LABEL_54;
          v17 = *(_QWORD *)(v16 + 16);
          if ( *(_BYTE *)(v17 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) == 1 )
            {
              *(_BYTE *)(v17 + 24) = 1;
              *(_BYTE *)(v16 + 24) = 0;
              std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Lrotate(
                a1,
                v16);
              v16 = *(_QWORD *)v8;
            }
            *(_BYTE *)(v16 + 24) = *(_BYTE *)(v8 + 24);
            *(_BYTE *)(v8 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
            std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Rrotate(
              a1,
              v8,
              v4,
              v8);
            break;
          }
        }
        *(_BYTE *)(v16 + 24) = 0;
LABEL_54:
        v6 = v15;
        v8 = *(_QWORD *)(v8 + 8);
      }
      while ( v15 != (*a1)[1] );
    }
    *(_BYTE *)(v6 + 24) = 1;
  }
  v18 = a1[1];
  if ( v18 )
    a1[1] = (__int64 *)((char *)v18 - 1);
  return v5;
}
