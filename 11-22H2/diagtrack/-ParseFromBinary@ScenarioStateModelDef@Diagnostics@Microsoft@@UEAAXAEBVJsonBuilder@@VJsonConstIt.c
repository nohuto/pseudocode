/*
 * XREFs of ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006DB50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800228F4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x180031BB4 (ConvertToJsonUInt_unsigned_char_.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@2@@Z @ 0x180043BDC (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Micro.c)
 *     ?_Reallocate_exactly@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18006E3D8 (-_Reallocate_exactly@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenari.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006E450 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18006E7DC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x1800937C0 (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800E9898 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x1800F4154 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBEV-$vector@UScenarioDbLookupPair@Diagnos.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18013C4D0 (--$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupP.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1801679A4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3)
{
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // edi
  unsigned int i; // edx
  __int64 v10; // r9
  const wchar_t *v11; // rax
  __int64 v12; // r10
  __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // ebx
  unsigned int j; // edx
  __int64 v20; // r9
  const wchar_t *v21; // rax
  __int64 v22; // r10
  __int64 v23; // r9
  unsigned int *v24; // rcx
  __int64 v25; // r13
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned int *v28; // r8
  __int64 v30; // rdx
  unsigned __int8 v31; // al
  unsigned __int8 v32; // si
  __int64 **v33; // r12
  __int64 v34; // r15
  __int64 v35; // rbx
  int v36; // edi
  __int64 v37; // r10
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 *v41; // r11
  _QWORD *v42; // rdi
  __int64 v43; // rbx
  __int64 v44; // rcx
  unsigned int *v45; // rdx
  __int64 v46; // r9
  __int64 v47; // rcx
  __int64 v48; // rdx
  unsigned int *v49; // r8
  __int64 v50; // r10
  __int64 v51; // rax
  unsigned int *v52; // rdx
  unsigned __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rcx
  unsigned int *v56; // r8
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rcx
  unsigned int *v60; // rax
  __int64 v61; // rbx
  __int64 v62; // rdx
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // rax
  char v65; // al
  _OWORD *v66; // rdx
  unsigned int *v67; // rax
  __int64 v68; // r9
  __int64 k; // rax
  __int64 v70; // rax
  __int64 *v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rcx
  _QWORD *v74; // rdx
  _QWORD *v75; // rax
  double Unchecked; // xmm0_8
  unsigned __int64 v77; // rcx
  int v78; // [rsp+28h] [rbp-89h]
  int v79; // [rsp+28h] [rbp-89h]
  __int64 v80; // [rsp+38h] [rbp-79h]
  __int64 v81; // [rsp+40h] [rbp-71h]
  __int128 v82; // [rsp+48h] [rbp-69h] BYREF
  _QWORD v83[2]; // [rsp+58h] [rbp-59h] BYREF
  __int128 v84; // [rsp+68h] [rbp-49h] BYREF
  __int128 v85; // [rsp+78h] [rbp-39h] BYREF
  __int64 v86; // [rsp+88h] [rbp-29h]
  char v87; // [rsp+90h] [rbp-21h]
  __int128 v88; // [rsp+98h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  __int64 v91; // [rsp+130h] [rbp+7Fh]

  v5 = a1;
  v86 = a1;
  v87 = 1;
  v82 = *a3;
  if ( (__int64 *)v82 != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v6 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * DWORD2(v82) + 7) >= 0xFEu )
    {
      v7 = DWORD2(v82) + ((2 * (*(_DWORD *)(v6 + 4LL * DWORD2(v82) + 4) & 0xFFFFFFu) + 15) >> 2);
      v8 = *(_DWORD *)(v6 + 4LL * DWORD2(v82) + 8);
      if ( (_DWORD)v7 != v8 )
      {
        for ( i = *(_DWORD *)(v6 + 4 * v7); ; i = *(_DWORD *)(v6 + 4LL * i) )
        {
          if ( *(_BYTE *)(v6 + 4LL * i + 7) != 0xFD && (*(_DWORD *)(v6 + 4LL * i + 4) & 0xFFFFFFLL) == 2 )
          {
            v10 = 2LL;
            v11 = L"in";
            v12 = v6 + 12 + 4LL * i - (_QWORD)L"in";
            while ( *(const wchar_t *)((char *)v11 + v12) >= *v11 && *(const wchar_t *)((char *)v11 + v12) <= *v11 )
            {
              if ( v10 == 1 )
              {
                if ( i && !ConvertToJsonUInt_unsigned_char_(*a2 + 4LL * i, (_BYTE *)(v5 + 16)) )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x51C,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                    (const char *)0x87C52502LL,
                    v78);
                goto LABEL_17;
              }
              --v10;
              ++v11;
            }
          }
          if ( i == v8 )
            break;
        }
      }
    }
  }
LABEL_17:
  v85 = *(_OWORD *)&off_180371FD0;
  v84 = *a3;
  v13 = v5 + 24;
  v80 = v5 + 24;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    (_DWORD)a2,
    (unsigned int)&v84,
    v5 + 24,
    (unsigned int)&v85,
    1);
  v85 = *(_OWORD *)&off_180371FC0;
  v84 = *a3;
  v14 = v5 + 48;
  v81 = v5 + 48;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    (_DWORD)a2,
    (unsigned int)&v84,
    v5 + 48,
    (unsigned int)&v85,
    1);
  if ( *(__int64 **)a3 != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v15 = *a2;
    v16 = *((unsigned int *)a3 + 2);
    if ( *(_BYTE *)(*a2 + 4 * v16 + 7) >= 0xFEu )
    {
      v17 = *((_DWORD *)a3 + 2) + ((2 * (*(_DWORD *)(v15 + 4 * v16 + 4) & 0xFFFFFFu) + 15) >> 2);
      v18 = *(_DWORD *)(v15 + 4 * v16 + 8);
      if ( (_DWORD)v17 != v18 )
      {
        for ( j = *(_DWORD *)(v15 + 4 * v17);
              *(_BYTE *)(v15 + 4LL * j + 7) == 0xFD || (*(_DWORD *)(v15 + 4LL * j + 4) & 0xFFFFFFLL) != 2;
              j = *(_DWORD *)(v15 + 4LL * j) )
        {
LABEL_30:
          if ( j == v18 )
            goto LABEL_44;
        }
        v20 = 2LL;
        v21 = L"tn";
        v22 = v15 + 12 + 4LL * j - (_QWORD)L"tn";
        while ( 1 )
        {
          if ( *(const wchar_t *)((char *)v21 + v22) < *v21 || *(const wchar_t *)((char *)v21 + v22) > *v21 )
            goto LABEL_30;
          if ( v20 == 1 )
            break;
          --v20;
          ++v21;
        }
        if ( j )
        {
          v23 = j;
          v91 = j;
          if ( *(_BYTE *)(v15 + 4LL * j + 7) != 0xFF )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x193,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
              (const char *)0x87C52502LL,
              v79);
          v24 = (unsigned int *)(v15 + 4LL * (j + ((2 * (*(_DWORD *)(v15 + 4LL * j + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v25 = *v24;
            v24 = (unsigned int *)(*a2 + 4 * v25);
          }
          while ( *((_BYTE *)v24 + 7) == 0xFD );
LABEL_38:
          LODWORD(v26) = 0;
          if ( *((_DWORD *)a2 + 2) )
          {
            v27 = *a2;
            if ( *(_BYTE *)(*a2 + 4 * v23 + 7) >= 0xFEu )
            {
              v28 = (unsigned int *)(v27 + 4LL * *(unsigned int *)(v27 + 4 * v23 + 8));
              do
              {
                v26 = *v28;
                v28 = (unsigned int *)(v27 + 4 * v26);
              }
              while ( *((_BYTE *)v28 + 7) == 0xFD );
            }
          }
          if ( (_DWORD)v25 == (_DWORD)v26 )
          {
            v13 = v80;
            v14 = v81;
            goto LABEL_44;
          }
          v30 = *a2;
          if ( *(_BYTE *)(*a2 + 4 * v25 + 7) != 0xFE )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x196,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
              (const char *)0x87C52502LL,
              v79);
          v83[0] = v30 + 12 + 4 * v25;
          v83[1] = *(_DWORD *)(v30 + 4 * v25 + 4) & 0xFFFFFF;
          v31 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(v83);
          v32 = v31;
          v33 = (__int64 **)(v5 + 72);
          v34 = *(_QWORD *)(v5 + 72);
          v35 = *(_QWORD *)(v34 + 8);
          v36 = 0;
          v37 = v34;
          if ( !*(_BYTE *)(v35 + 25) )
          {
            v38 = *(_QWORD *)(v34 + 8);
            do
            {
              v35 = v38;
              if ( *(_BYTE *)(v38 + 32) >= v31 )
              {
                v36 = 1;
                v37 = v38;
                v38 = *(_QWORD *)v38;
              }
              else
              {
                v36 = 0;
                v38 = *(_QWORD *)(v38 + 16);
              }
            }
            while ( !*(_BYTE *)(v38 + 25) );
          }
          if ( !*(_BYTE *)(v37 + 25) && v31 >= *(_BYTE *)(v37 + 32) )
            goto LABEL_61;
          if ( v33[1] == (__int64 *)0x3FFFFFFFFFFFFFFLL )
            std::_Throw_tree_length_error();
          v84 = (unsigned __int64)v33;
          v39 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
          v37 = v39;
          *(_BYTE *)(v39 + 32) = v32;
          *(_QWORD *)(v39 + 40) = 0LL;
          *(_QWORD *)(v39 + 48) = 0LL;
          *(_QWORD *)(v39 + 56) = 0LL;
          *(_QWORD *)v39 = v34;
          *(_QWORD *)(v39 + 8) = v34;
          *(_QWORD *)(v39 + 16) = v34;
          *(_WORD *)(v39 + 24) = 0;
          *((_QWORD *)&v84 + 1) = 0LL;
          v33[1] = (__int64 *)((char *)v33[1] + 1);
          v41 = *v33;
          *(_QWORD *)(v39 + 8) = v35;
          if ( (__int64 *)v35 == v41 )
          {
            *v41 = v39;
            v41[1] = v39;
            v41[2] = v39;
            goto LABEL_60;
          }
          if ( v36 )
          {
            *(_QWORD *)v35 = v39;
            if ( v35 == *v41 )
              *v41 = v39;
          }
          else
          {
            *(_QWORD *)(v35 + 16) = v39;
            if ( v35 == v41[2] )
              v41[2] = v39;
          }
          v68 = v39;
          for ( k = *(_QWORD *)(v39 + 8); ; k = *(_QWORD *)(v68 + 8) )
          {
            if ( *(_BYTE *)(k + 24) )
            {
              v39 = v41[1];
LABEL_60:
              *(_BYTE *)(v39 + 24) = 1;
LABEL_61:
              v42 = (_QWORD *)(v37 + 40);
              v43 = (unsigned int)v25;
              if ( *((_DWORD *)a2 + 2) )
              {
                v44 = *a2;
                if ( *(_BYTE *)(*a2 + 4 * v25 + 7) < 0xFEu )
                {
                  v46 = 0LL;
                  v47 = 0LL;
                }
                else
                {
                  v45 = (unsigned int *)(v44 + 4LL * *(unsigned int *)(v44 + 4 * v25 + 8));
                  do
                  {
                    v46 = *v45;
                    v45 = (unsigned int *)(v44 + 4 * v46);
                  }
                  while ( *((_BYTE *)v45 + 7) == 0xFD );
                  v47 = 0LL;
                }
                v48 = *a2;
                if ( *(_BYTE *)(*a2 + 4 * v25 + 7) >= 0xFEu )
                {
                  v49 = (unsigned int *)(v48
                                       + 4LL
                                       * ((unsigned int)v25
                                        + ((2 * (*(_DWORD *)(v48 + 4 * v25 + 4) & 0xFFFFFFu) + 15) >> 2)));
                  do
                  {
                    v47 = *v49;
                    v49 = (unsigned int *)(v48 + 4 * v47);
                  }
                  while ( *((_BYTE *)v49 + 7) == 0xFD );
                }
              }
              else
              {
                v46 = 0LL;
                v47 = 0LL;
              }
              *(_QWORD *)&v85 = a2;
              DWORD2(v85) = v47;
              v88 = v85;
              v50 = 0LL;
              v51 = (unsigned int)v47;
              while ( (_DWORD)v47 != (_DWORD)v46 )
              {
                ++v50;
                v52 = (unsigned int *)(*a2 + 4 * v51);
                do
                {
                  v47 = *v52;
                  v52 = (unsigned int *)(*a2 + 4 * v47);
                }
                while ( *((_BYTE *)v52 + 7) == 0xFD );
                v51 = (unsigned int)v47;
              }
              v53 = v50 + ((__int64)(v42[1] - *v42) >> 4);
              if ( v53 > (__int64)(v42[2] - *v42) >> 4 )
              {
                if ( v53 > 0xFFFFFFFFFFFFFFFLL )
                  std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(v47);
                std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Reallocate_exactly(v42);
              }
              LODWORD(v54) = 0;
              if ( *((_DWORD *)a2 + 2) )
              {
                v55 = *a2;
                if ( *(_BYTE *)(*a2 + 4LL * (unsigned int)v25 + 7) >= 0xFEu )
                {
                  v56 = (unsigned int *)(v55
                                       + 4LL
                                       * ((unsigned int)v25
                                        + ((2 * (*(_DWORD *)(v55 + 4LL * (unsigned int)v25 + 4) & 0xFFFFFFu) + 15) >> 2)));
                  do
                  {
                    v54 = *v56;
                    v56 = (unsigned int *)(v55 + 4 * v54);
                  }
                  while ( *((_BYTE *)v56 + 7) == 0xFD );
                }
              }
              while ( 2 )
              {
                v57 = 0LL;
                if ( *((_DWORD *)a2 + 2) )
                {
                  v58 = *a2;
                  if ( *(_BYTE *)(*a2 + 4 * v43 + 7) >= 0xFEu )
                  {
                    v46 = v58 + 4LL * *(unsigned int *)(v58 + 4 * v43 + 8);
                    do
                    {
                      v57 = *(unsigned int *)v46;
                      v46 = v58 + 4 * v57;
                    }
                    while ( *(_BYTE *)(v46 + 7) == 0xFD );
                  }
                }
                v59 = *a2;
                if ( (_DWORD)v54 == (_DWORD)v57 )
                {
                  v60 = (unsigned int *)(v59 + 4 * v43);
                  do
                  {
                    v25 = *v60;
                    v60 = (unsigned int *)(v59 + 4 * v25);
                  }
                  while ( *((_BYTE *)v60 + 7) == 0xFD );
                  v23 = v91;
                  v5 = a1;
                  goto LABEL_38;
                }
                LOWORD(v82) = 42;
                v61 = (unsigned int)v54;
                v62 = v59 + 4LL * (unsigned int)v54;
                if ( *(unsigned __int8 *)(v62 + 7) == 246 )
                {
                  v63 = (2 * (unsigned __int64)(*(_DWORD *)(v62 + 4) & 0xFFFFFF) + 15) >> 2;
                  switch ( *(_DWORD *)(v62 + 8) )
                  {
                    case 1:
                      v64 = *(unsigned __int8 *)(v62 + 4 * v63);
                      break;
                    case 2:
                      v64 = *(unsigned __int16 *)(v62 + 4 * v63);
                      break;
                    case 4:
                      v64 = *(unsigned int *)(v62 + 4 * v63);
                      break;
                    case 8:
                      v64 = *(_QWORD *)(v62 + 4 * v63);
                      break;
                    default:
                      v64 = 0LL;
                      break;
                  }
                  goto LABEL_95;
                }
                if ( *(unsigned __int8 *)(v62 + 7) == 247 )
                {
                  *((_QWORD *)&v82 + 1) = JsonImplementType<__int64>::GetUnchecked(v62);
                  if ( *((_QWORD *)&v82 + 1) >= 0x8000000000000000uLL )
                    goto LABEL_130;
LABEL_96:
                  v65 = 0;
                }
                else
                {
                  if ( *(unsigned __int8 *)(v62 + 7) == 248 )
                  {
                    Unchecked = JsonImplementType<double>::GetUnchecked(v62, v62, v57, v46);
                    if ( Unchecked >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
                      && Unchecked < 1.844674407370955e19 )
                    {
                      v77 = 0LL;
                      if ( Unchecked >= 9.223372036854776e18 )
                      {
                        Unchecked = Unchecked - 9.223372036854776e18;
                        if ( Unchecked < 9.223372036854776e18 )
                          v77 = 0x8000000000000000uLL;
                      }
                      v64 = v77 + (unsigned int)(int)Unchecked;
LABEL_95:
                      *((_QWORD *)&v82 + 1) = v64;
                      goto LABEL_96;
                    }
                  }
LABEL_130:
                  *((_QWORD *)&v82 + 1) = 0LL;
                  v65 = 1;
                }
                if ( v65 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x1A1,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                    (const char *)0x87C52502LL,
                    v79);
                v66 = (_OWORD *)v42[1];
                if ( v66 == (_OWORD *)v42[2] )
                {
                  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
                    v42,
                    v66,
                    &v82);
                }
                else
                {
                  *v66 = v82;
                  v42[1] += 16LL;
                }
                v67 = (unsigned int *)(*a2 + 4 * v61);
                do
                {
                  v54 = *v67;
                  v67 = (unsigned int *)(*a2 + 4 * v54);
                }
                while ( *((_BYTE *)v67 + 7) == 0xFD );
                v43 = (unsigned int)v25;
                continue;
              }
            }
            v70 = *(_QWORD *)(v68 + 8);
            v71 = *(__int64 **)(v70 + 8);
            v72 = *v71;
            if ( v70 == *v71 )
            {
              v72 = v71[2];
              if ( !*(_BYTE *)(v72 + 24) )
              {
LABEL_125:
                *(_BYTE *)(v70 + 24) = 1;
                *(_BYTE *)(v72 + 24) = 1;
                *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v68 + 8) + 8LL) + 24LL) = 0;
                v68 = *(_QWORD *)(*(_QWORD *)(v68 + 8) + 8LL);
                continue;
              }
              if ( v68 == *(_QWORD *)(v70 + 16) )
                std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>::_Lrotate(
                  v33,
                  v70,
                  v40,
                  *(_QWORD *)(v68 + 8));
              *(_BYTE *)(*(_QWORD *)(v68 + 8) + 24LL) = 1;
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v68 + 8) + 8LL) + 24LL) = 0;
              std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Rrotate(
                (__int64)v33,
                *(_QWORD **)(*(_QWORD *)(v68 + 8) + 8LL));
            }
            else
            {
              if ( !*(_BYTE *)(v72 + 24) )
                goto LABEL_125;
              if ( v68 == *(_QWORD *)v70 )
                std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Rrotate(
                  (__int64)v33,
                  (_QWORD *)v70);
              *(_BYTE *)(*(_QWORD *)(v68 + 8) + 24LL) = 1;
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v68 + 8) + 8LL) + 24LL) = 0;
              v73 = *(_QWORD *)(*(_QWORD *)(v68 + 8) + 8LL);
              v74 = *(_QWORD **)(v73 + 16);
              *(_QWORD *)(v73 + 16) = *v74;
              if ( !*(_BYTE *)(*v74 + 25LL) )
                *(_QWORD *)(*v74 + 8LL) = v73;
              v74[1] = *(_QWORD *)(v73 + 8);
              if ( v73 == (*v33)[1] )
              {
                (*v33)[1] = (__int64)v74;
              }
              else
              {
                v75 = *(_QWORD **)(v73 + 8);
                if ( v73 == *v75 )
                  *v75 = v74;
                else
                  v75[2] = v74;
              }
              *v74 = v73;
              *(_QWORD *)(v73 + 8) = v74;
            }
          }
        }
      }
    }
  }
LABEL_44:
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(v13);
  return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(v14);
}
