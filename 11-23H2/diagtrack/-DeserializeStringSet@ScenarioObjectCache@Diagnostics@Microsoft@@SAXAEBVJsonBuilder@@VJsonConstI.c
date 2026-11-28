/*
 * XREFs of ?DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18003205C
 * Callers:
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180022330 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180023650 (-ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 * Callees:
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180031CB0 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x180031D00 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180033284 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x180167274 (-_Throw_tree_length_error@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringSet(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        __int64 **a4)
{
  __int64 v6; // r10
  unsigned int v7; // r8d
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // esi
  unsigned int i; // edx
  __int64 v13; // r9
  _WORD *v14; // rax
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r9
  unsigned int *v19; // r8
  __int64 v20; // rcx
  unsigned int *v21; // r8
  __int64 v22; // r13
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  char v25; // al
  __int64 v26; // rbp
  __int64 v27; // r14
  __int64 *v28; // rbx
  __int64 v29; // rdi
  char *v30; // rsi
  __int64 *v31; // r9
  __int64 *v32; // r8
  int v33; // r11d
  __int64 *v34; // rbp
  unsigned __int64 *v35; // r14
  __int64 *v36; // rax
  char *v37; // rcx
  char *v38; // rdx
  unsigned __int64 v39; // rbx
  unsigned __int64 v40; // r10
  signed __int64 v41; // rcx
  int v42; // ecx
  _QWORD *v43; // rax
  unsigned __int64 v44; // r10
  __int64 v45; // rcx
  signed __int64 v46; // rsi
  int v47; // eax
  __int64 *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 *v51; // rdx
  int v53[4]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v54; // [rsp+30h] [rbp-48h]
  __int128 v55; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v57; // [rsp+80h] [rbp+8h]

  *(_OWORD *)v53 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v6 = *(unsigned int *)(a2 + 8);
  v7 = 0;
  v8 = *((_DWORD *)a1 + 2);
  if ( !v8 )
    goto LABEL_28;
  v9 = *a1;
  if ( *(_BYTE *)(v9 + 4 * v6 + 7) < 0xFEu )
    goto LABEL_28;
  v10 = (unsigned int)v6 + ((2 * (*(_DWORD *)(v9 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
  v11 = *(_DWORD *)(v9 + 4 * v6 + 8);
  if ( (_DWORD)v10 == v11 )
    goto LABEL_28;
  for ( i = *(_DWORD *)(v9 + 4 * v10); ; i = *(_DWORD *)(v9 + 4LL * i) )
  {
    if ( *(_BYTE *)(v9 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v9 + 4LL * i + 4) & 0xFFFFFF) != *(_QWORD *)&v53[2] )
      goto LABEL_15;
    v13 = *(_QWORD *)&v53[2];
    v14 = *(_WORD **)v53;
    if ( !*(_QWORD *)&v53[2] )
      break;
    v15 = v9 + 12 + 4LL * i - *(_QWORD *)v53;
    while ( *(_WORD *)((char *)v14 + v15) >= *v14 && *(_WORD *)((char *)v14 + v15) <= *v14 )
    {
      if ( v13 == 1 )
        goto LABEL_17;
      --v13;
      ++v14;
    }
LABEL_15:
    if ( i == v11 )
      goto LABEL_28;
  }
LABEL_17:
  v7 = i;
  if ( i )
  {
    LOBYTE(v16) = 0;
    goto LABEL_19;
  }
LABEL_28:
  LOBYTE(v16) = 1;
LABEL_19:
  if ( (_BYTE)v16 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v53[0]);
  v17 = *a1;
  v18 = v7;
  if ( *(_BYTE *)(*a1 + 4LL * v7 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v53[0]);
  if ( v8 )
  {
    v19 = (unsigned int *)(v17 + 4LL * (v7 + ((2 * (*(_DWORD *)(v17 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v20 = *v19;
      v19 = (unsigned int *)(v17 + 4 * v20);
    }
    while ( *((_BYTE *)v19 + 7) == 0xFD );
    v16 = *(unsigned int *)(v17 + 4 * v18 + 8);
    v21 = (unsigned int *)(v17 + 4 * v16);
    do
    {
      v22 = *v21;
      v21 = (unsigned int *)(v17 + 4 * v22);
    }
    while ( *((_BYTE *)v21 + 7) == 0xFD );
  }
  else
  {
    v20 = 0LL;
    LODWORD(v22) = 0;
  }
  while ( 2 )
  {
    if ( (_DWORD)v20 != (_DWORD)v22 )
    {
      v57 = v20;
      v23 = *a1 + 4 * v20;
      if ( *(_BYTE *)(v23 + 7) == 0xF5 )
      {
        v24 = (unsigned __int64)*(unsigned int *)(v23 + 8) >> 1;
        *(_QWORD *)&v54 = v23 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v23 + 4) & 0xFFFFFF) + 15) >> 2);
        *((_QWORD *)&v54 + 1) = v24;
        v55 = v54;
        v25 = 0;
        v26 = *((_QWORD *)&v54 + 1);
        v27 = v54;
      }
      else
      {
        v27 = 0LL;
        v26 = 0LL;
        v25 = 1;
      }
      if ( v25 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3C7,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v53[0]);
      v28 = *a4;
      *(_QWORD *)v53 = a4;
      *(_QWORD *)&v53[2] = 0LL;
      v29 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
      *(_QWORD *)&v53[2] = v29;
      v30 = (char *)(v29 + 32);
      std::wstring::wstring(v29 + 32, v27, v26);
      *(_QWORD *)v29 = v28;
      *(_QWORD *)(v29 + 8) = v28;
      *(_QWORD *)(v29 + 16) = v28;
      *(_WORD *)(v29 + 24) = 0;
      v31 = *a4;
      v32 = (__int64 *)(*a4)[1];
      v33 = 0;
      v34 = *a4;
      v35 = (unsigned __int64 *)(v29 + 48);
      if ( *((_BYTE *)v32 + 25) )
      {
LABEL_55:
        if ( *((_BYTE *)v34 + 25) )
          goto LABEL_78;
        v43 = v34 + 4;
        v44 = v34[6];
        if ( (unsigned __int64)v34[7] >= 8 )
          v43 = (_QWORD *)*v43;
        if ( *(_QWORD *)(v29 + 56) >= 8uLL )
          v30 = *(char **)v30;
        v45 = *v35;
        if ( v44 < *v35 )
          v45 = v34[6];
        if ( v45 )
        {
          v46 = v30 - (char *)v43;
          while ( 1 )
          {
            if ( *(_WORD *)((char *)v43 + v46) > *(_WORD *)v43 )
            {
              v47 = 1;
              goto LABEL_77;
            }
            if ( *(_WORD *)((char *)v43 + v46) < *(_WORD *)v43 )
              break;
            if ( v45 == 1 )
              goto LABEL_63;
            --v45;
            v43 = (_QWORD *)((char *)v43 + 2);
          }
          v47 = -1;
LABEL_77:
          if ( v47 < 0 )
          {
LABEL_78:
            v48 = a4[1];
            if ( v48 == (__int64 *)0x3FFFFFFFFFFFFFFLL )
              std::_Throw_tree_length_error();
            *(_QWORD *)&v53[2] = 0LL;
            a4[1] = (__int64 *)((char *)v48 + 1);
            *(_QWORD *)(v29 + 8) = v32;
            if ( v32 == v31 )
            {
              *v31 = v29;
              v31[1] = v29;
              v31[2] = v29;
              *(_BYTE *)(v29 + 24) = 1;
              goto LABEL_72;
            }
            if ( v33 )
            {
              *v32 = v29;
              if ( v32 == (__int64 *)*v31 )
                *v31 = v29;
            }
            else
            {
              v32[2] = v29;
              if ( v32 == (__int64 *)v31[2] )
                v31[2] = v29;
            }
            while ( 1 )
            {
              while ( 1 )
              {
LABEL_86:
                v50 = *(_QWORD *)(v29 + 8);
                if ( *(_BYTE *)(v50 + 24) )
                {
                  *(_BYTE *)(v31[1] + 24) = 1;
                  goto LABEL_72;
                }
                v51 = *(__int64 **)(v50 + 8);
                v49 = *v51;
                if ( v50 != *v51 )
                  break;
                v49 = v51[2];
                if ( !*(_BYTE *)(v49 + 24) )
                  goto LABEL_99;
                if ( v29 == *(_QWORD *)(v50 + 16) )
                {
                  v29 = *(_QWORD *)(v29 + 8);
                  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>>::_Lrotate(
                    (__int64)a4,
                    v50);
                }
                *(_BYTE *)(*(_QWORD *)(v29 + 8) + 24LL) = 1;
                *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v29 + 8) + 8LL) + 24LL) = 0;
                std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>::_Rrotate(
                  (__int64)a4,
                  *(_QWORD **)(*(_QWORD *)(v29 + 8) + 8LL));
              }
              if ( !*(_BYTE *)(v49 + 24) )
              {
LABEL_99:
                *(_BYTE *)(v50 + 24) = 1;
                *(_BYTE *)(v49 + 24) = 1;
                *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v29 + 8) + 8LL) + 24LL) = 0;
                v29 = *(_QWORD *)(*(_QWORD *)(v29 + 8) + 8LL);
                goto LABEL_86;
              }
              if ( v29 == *(_QWORD *)v50 )
              {
                v29 = *(_QWORD *)(v29 + 8);
                std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>::_Rrotate(
                  (__int64)a4,
                  (_QWORD *)v50);
              }
              *(_BYTE *)(*(_QWORD *)(v29 + 8) + 24LL) = 1;
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v29 + 8) + 8LL) + 24LL) = 0;
              std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>>::_Lrotate(
                (__int64)a4,
                *(_QWORD *)(*(_QWORD *)(v29 + 8) + 8LL));
            }
          }
        }
        else
        {
LABEL_63:
          if ( *v35 < v44 )
            goto LABEL_78;
        }
        std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(v53);
LABEL_72:
        v16 = *a1 + 4 * v57;
        do
        {
          v20 = *(unsigned int *)v16;
          v16 = *a1 + 4 * v20;
        }
        while ( *(_BYTE *)(v16 + 7) == 0xFD );
        continue;
      }
      v36 = (__int64 *)(*a4)[1];
      while ( 1 )
      {
        v32 = v36;
        v37 = (char *)(v36 + 4);
        v38 = (char *)(v29 + 32);
        if ( *(_QWORD *)(v29 + 56) >= 8uLL )
          v38 = *(char **)v30;
        v39 = v36[6];
        if ( (unsigned __int64)v36[7] >= 8 )
          v37 = *(char **)v37;
        v40 = *v35;
        if ( *v35 >= v39 )
          v40 = v36[6];
        if ( v40 )
        {
          v41 = v37 - v38;
          while ( 1 )
          {
            if ( *(_WORD *)&v38[v41] > *(_WORD *)v38 )
            {
              v42 = 1;
              goto LABEL_52;
            }
            if ( *(_WORD *)&v38[v41] < *(_WORD *)v38 )
              break;
            if ( v40 == 1 )
              goto LABEL_43;
            --v40;
            v38 += 2;
          }
          v42 = -1;
LABEL_52:
          if ( v42 < 0 )
          {
LABEL_53:
            v33 = 0;
            v36 = (__int64 *)v36[2];
            goto LABEL_54;
          }
        }
        else
        {
LABEL_43:
          if ( v39 < *v35 )
            goto LABEL_53;
        }
        v33 = 1;
        v34 = v36;
        v36 = (__int64 *)*v36;
LABEL_54:
        if ( *((_BYTE *)v36 + 25) )
          goto LABEL_55;
      }
    }
    return v16;
  }
}
