/*
 * XREFs of ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U_GUID@@PEAX@std@@@2@QEAU32@@Z @ 0x180069890
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x180067800 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18006975C (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Insert_node(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // r9
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 *v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // r10
  _QWORD *v12; // rcx
  __int64 result; // rax
  _QWORD *v14; // r10
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *v17; // rdx
  _QWORD *v18; // r10
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // rcx

  ++a1[1];
  v4 = (_QWORD *)*a1;
  v5 = *(_QWORD **)a2;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)a2;
  if ( v5 == v4 )
  {
    *v4 = a3;
    result = a3;
    v4[1] = a3;
    v4[2] = a3;
    *(_BYTE *)(a3 + 24) = 1;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 8) )
    {
      *v5 = a3;
      if ( v5 == (_QWORD *)*v4 )
        *v4 = a3;
    }
    else
    {
      v5[2] = a3;
      if ( v5 == (_QWORD *)v4[2] )
        v4[2] = a3;
    }
    v6 = (_QWORD *)a3;
    if ( !*(_BYTE *)(*(_QWORD *)(a3 + 8) + 24LL) )
    {
      while ( 1 )
      {
        v7 = v6[1];
        v8 = *(__int64 **)(v7 + 8);
        v9 = *v8;
        if ( v7 == *v8 )
          break;
        if ( *(_BYTE *)(v9 + 24) )
        {
          v14 = *(_QWORD **)v7;
          if ( v6 == *(_QWORD **)v7 )
          {
            v6 = (_QWORD *)v6[1];
            *(_QWORD *)v7 = v14[2];
            v15 = v14[2];
            if ( !*(_BYTE *)(v15 + 25) )
              *(_QWORD *)(v15 + 8) = v7;
            v14[1] = *(_QWORD *)(v7 + 8);
            if ( v7 == *(_QWORD *)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v14;
            }
            else
            {
              v16 = *(_QWORD **)(v7 + 8);
              if ( v7 == v16[2] )
                v16[2] = v14;
              else
                *v16 = v14;
            }
            v14[2] = v7;
            *(_QWORD *)(v7 + 8) = v14;
          }
          *(_BYTE *)(v6[1] + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(v6[1] + 8LL) + 24LL) = 0;
          v17 = *(_QWORD **)(v6[1] + 8LL);
          v18 = (_QWORD *)v17[2];
          v17[2] = *v18;
          if ( !*(_BYTE *)(*v18 + 25LL) )
            *(_QWORD *)(*v18 + 8LL) = v17;
          v18[1] = v17[1];
          if ( v17 == *(_QWORD **)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v18;
          }
          else
          {
            v19 = (_QWORD *)v17[1];
            if ( v17 == (_QWORD *)*v19 )
              *v19 = v18;
            else
              v19[2] = v18;
          }
          *v18 = v17;
LABEL_18:
          v17[1] = v18;
          goto LABEL_19;
        }
        *(_BYTE *)(v7 + 24) = 1;
        *(_BYTE *)(v9 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(v6[1] + 8LL) + 24LL) = 0;
        v6 = *(_QWORD **)(v6[1] + 8LL);
LABEL_19:
        if ( *(_BYTE *)(v6[1] + 24LL) )
          goto LABEL_20;
      }
      v10 = v8[2];
      if ( !*(_BYTE *)(v10 + 24) )
      {
        *(_BYTE *)(v7 + 24) = 1;
        *(_BYTE *)(v10 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(v6[1] + 8LL) + 24LL) = 0;
        v6 = *(_QWORD **)(v6[1] + 8LL);
        goto LABEL_19;
      }
      v11 = *(_QWORD **)(v7 + 16);
      if ( v6 == v11 )
      {
        v6 = (_QWORD *)v6[1];
        *(_QWORD *)(v7 + 16) = *v11;
        if ( !*(_BYTE *)(*v11 + 25LL) )
          *(_QWORD *)(*v11 + 8LL) = v7;
        v11[1] = *(_QWORD *)(v7 + 8);
        if ( v7 == *(_QWORD *)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v11;
        }
        else
        {
          v12 = *(_QWORD **)(v7 + 8);
          if ( v7 == *v12 )
            *v12 = v11;
          else
            v12[2] = v11;
        }
        *v11 = v7;
        *(_QWORD *)(v7 + 8) = v11;
      }
      *(_BYTE *)(v6[1] + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(v6[1] + 8LL) + 24LL) = 0;
      v17 = *(_QWORD **)(v6[1] + 8LL);
      v18 = (_QWORD *)*v17;
      *v17 = *(_QWORD *)(*v17 + 16LL);
      v20 = v18[2];
      if ( !*(_BYTE *)(v20 + 25) )
        *(_QWORD *)(v20 + 8) = v17;
      v18[1] = v17[1];
      if ( v17 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v18;
        v18[2] = v17;
      }
      else
      {
        v21 = (_QWORD *)v17[1];
        if ( v17 == (_QWORD *)v21[2] )
          v21[2] = v18;
        else
          *v21 = v18;
        v18[2] = v17;
      }
      goto LABEL_18;
    }
LABEL_20:
    *(_BYTE *)(v4[1] + 24LL) = 1;
    return a3;
  }
  return result;
}
