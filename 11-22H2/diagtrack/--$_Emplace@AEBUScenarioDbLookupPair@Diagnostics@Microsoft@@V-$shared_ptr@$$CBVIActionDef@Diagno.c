/*
 * XREFs of ??$_Emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800C7A94
 * Callers:
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x180068644 (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1801679A4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::_Emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
        __int64 ***a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 *a4)
{
  __int64 **v8; // rbp
  __int64 *v9; // rbx
  int v10; // esi
  __int64 **v11; // r10
  unsigned __int16 v12; // r8
  __int64 *v13; // rcx
  unsigned __int16 v14; // ax
  __int64 i; // rax
  __int64 v16; // rcx
  __int64 *v17; // r9
  __int64 v18; // rax
  __int64 *v19; // r9
  __int64 *v20; // rdx
  __int64 **v21; // rax
  __int64 *v22; // rax
  __int64 *v24; // r9
  __int64 v25; // rax
  __int64 **v26; // rax
  __int64 *v27; // rcx
  __int64 *v28; // r9
  __int64 **v29; // rax
  __int64 v30; // rax
  __int64 **v31; // rax
  __int64 *v32; // r8
  __int64 **v33; // r10

  v8 = *a1;
  v9 = (*a1)[1];
  v10 = 0;
  v11 = *a1;
  if ( !*((_BYTE *)v9 + 25) )
  {
    v12 = *a3;
    v13 = (*a1)[1];
    do
    {
      v9 = v13;
      if ( *((_WORD *)v13 + 16) < v12 || *((_WORD *)v13 + 16) <= v12 && (unsigned __int64)v13[5] < *((_QWORD *)a3 + 1) )
      {
        v10 = 0;
        v13 = (__int64 *)v13[2];
      }
      else
      {
        v10 = 1;
        v11 = (__int64 **)v13;
        v13 = (__int64 *)*v13;
      }
    }
    while ( !*((_BYTE *)v13 + 25) );
  }
  if ( *((_BYTE *)v11 + 25)
    || (v14 = *((_WORD *)v11 + 16), *a3 < v14)
    || *a3 <= v14 && *((_QWORD *)a3 + 1) < (unsigned __int64)v11[5] )
  {
    if ( a1[1] == (__int64 **)0x3FFFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    v22 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
    v32 = v22;
    *((_OWORD *)v22 + 2) = *(_OWORD *)a3;
    v22[6] = 0LL;
    v22[7] = 0LL;
    v22[6] = *a4;
    v22[7] = a4[1];
    *a4 = 0LL;
    a4[1] = 0LL;
    *v22 = (__int64)v8;
    v22[1] = (__int64)v8;
    v22[2] = (__int64)v8;
    *((_WORD *)v22 + 12) = 0;
    a1[1] = (__int64 **)((char *)a1[1] + 1);
    v33 = *a1;
    v22[1] = (__int64)v9;
    if ( v9 != (__int64 *)v33 )
    {
      if ( v10 )
      {
        *v9 = (__int64)v22;
        if ( v9 == *v33 )
          *v33 = v22;
      }
      else
      {
        v9[2] = (__int64)v22;
        if ( v9 == v33[2] )
          v33[2] = v22;
      }
      v20 = v22;
      for ( i = v22[1]; ; i = v20[1] )
      {
        if ( *(_BYTE *)(i + 24) )
        {
          v22 = v33[1];
          goto LABEL_29;
        }
        v16 = v20[1];
        v17 = *(__int64 **)(v16 + 8);
        v18 = *v17;
        if ( v16 == *v17 )
        {
          v18 = v17[2];
          if ( *(_BYTE *)(v18 + 24) )
          {
            v19 = *(__int64 **)(v16 + 16);
            if ( v20 == v19 )
            {
              v20 = (__int64 *)v20[1];
              *(_QWORD *)(v16 + 16) = *v19;
              if ( !*(_BYTE *)(*v19 + 25) )
                *(_QWORD *)(*v19 + 8) = v16;
              v19[1] = *(_QWORD *)(v16 + 8);
              if ( (__int64 *)v16 == (*a1)[1] )
              {
                (*a1)[1] = v19;
              }
              else
              {
                v21 = *(__int64 ***)(v16 + 8);
                if ( (__int64 *)v16 == *v21 )
                  *v21 = v19;
                else
                  v21[2] = v19;
              }
              *v19 = v16;
              *(_QWORD *)(v16 + 8) = v19;
            }
            *(_BYTE *)(v20[1] + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(v20[1] + 8) + 24LL) = 0;
            v27 = *(__int64 **)(v20[1] + 8);
            v28 = (__int64 *)*v27;
            *v27 = *(_QWORD *)(*v27 + 16);
            v30 = v28[2];
            if ( !*(_BYTE *)(v30 + 25) )
              *(_QWORD *)(v30 + 8) = v27;
            v28[1] = v27[1];
            if ( v27 == (*a1)[1] )
            {
              (*a1)[1] = v28;
            }
            else
            {
              v31 = (__int64 **)v27[1];
              if ( v27 == v31[2] )
                v31[2] = v28;
              else
                *v31 = v28;
            }
            v28[2] = (__int64)v27;
LABEL_17:
            v27[1] = (__int64)v28;
            continue;
          }
        }
        else if ( *(_BYTE *)(v18 + 24) )
        {
          v24 = *(__int64 **)v16;
          if ( v20 == *(__int64 **)v16 )
          {
            v20 = (__int64 *)v20[1];
            *(_QWORD *)v16 = v24[2];
            v25 = v24[2];
            if ( !*(_BYTE *)(v25 + 25) )
              *(_QWORD *)(v25 + 8) = v16;
            v24[1] = *(_QWORD *)(v16 + 8);
            if ( (__int64 *)v16 == (*a1)[1] )
            {
              (*a1)[1] = v24;
            }
            else
            {
              v26 = *(__int64 ***)(v16 + 8);
              if ( (__int64 *)v16 == v26[2] )
                v26[2] = v24;
              else
                *v26 = v24;
            }
            v24[2] = v16;
            *(_QWORD *)(v16 + 8) = v24;
          }
          *(_BYTE *)(v20[1] + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(v20[1] + 8) + 24LL) = 0;
          v27 = *(__int64 **)(v20[1] + 8);
          v28 = (__int64 *)v27[2];
          v27[2] = *v28;
          if ( !*(_BYTE *)(*v28 + 25) )
            *(_QWORD *)(*v28 + 8) = v27;
          v28[1] = v27[1];
          if ( v27 == (*a1)[1] )
          {
            (*a1)[1] = v28;
          }
          else
          {
            v29 = (__int64 **)v27[1];
            if ( v27 == *v29 )
              *v29 = v28;
            else
              v29[2] = v28;
          }
          *v28 = (__int64)v27;
          goto LABEL_17;
        }
        *(_BYTE *)(v16 + 24) = 1;
        *(_BYTE *)(v18 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(v20[1] + 8) + 24LL) = 0;
        v20 = *(__int64 **)(v20[1] + 8);
      }
    }
    *v33 = v22;
    v33[1] = v22;
    v33[2] = v22;
LABEL_29:
    *((_BYTE *)v22 + 24) = 1;
    *(_QWORD *)a2 = v32;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
