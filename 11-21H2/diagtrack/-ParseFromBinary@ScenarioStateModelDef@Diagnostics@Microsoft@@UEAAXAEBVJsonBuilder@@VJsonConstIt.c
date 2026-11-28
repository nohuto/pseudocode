/*
 * XREFs of ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180084DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18003E000 (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@2@@Z @ 0x18005C630 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?_Reallocate_exactly@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180085600 (-_Reallocate_exactly@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenari.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800856CC (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800857AC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x1800B4554 (ConvertToJsonUInt_unsigned_char_.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x1800CCC14 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBEV-$vector@UScenarioDbLookupPair@Diagnos.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800E43D0 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180135F14 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18016B1C0 (--$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupP.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary(_QWORD *a1, __int64 a2, __int128 *a3)
{
  _QWORD *v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // esi
  unsigned int i; // edx
  __int64 v10; // r9
  const wchar_t *v11; // rax
  __int64 v12; // r10
  int v13; // r14d
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // edi
  unsigned int j; // edx
  char v19; // bl
  __int64 v20; // r9
  const wchar_t *v21; // rax
  __int64 v22; // r10
  __int64 v23; // r8
  unsigned int *v24; // rdx
  __int64 v25; // r13
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned int *v28; // r8
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int8 v32; // al
  unsigned __int8 v33; // si
  __int64 **v34; // r14
  __int64 v35; // r15
  __int64 v36; // rbx
  int v37; // edi
  __int64 v38; // r10
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r8
  __int64 *v42; // r11
  __int64 v43; // rdi
  __int64 v44; // r11
  __int64 v45; // rbx
  __int64 v46; // rdx
  unsigned int *v47; // rcx
  unsigned int *v48; // r8
  __int64 v49; // rcx
  unsigned int *v50; // r9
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
  double Unchecked; // xmm0_8
  unsigned __int64 v74; // rcx
  int v75; // [rsp+28h] [rbp-89h]
  int v76; // [rsp+28h] [rbp-89h]
  _QWORD *v77; // [rsp+38h] [rbp-79h]
  _QWORD *v78; // [rsp+40h] [rbp-71h]
  __int128 v79; // [rsp+48h] [rbp-69h] BYREF
  _QWORD v80[2]; // [rsp+58h] [rbp-59h] BYREF
  __int128 v81; // [rsp+68h] [rbp-49h] BYREF
  __int128 v82; // [rsp+78h] [rbp-39h] BYREF
  _QWORD *v83; // [rsp+88h] [rbp-29h]
  char v84; // [rsp+90h] [rbp-21h]
  __int128 v85; // [rsp+98h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  __int64 v88; // [rsp+130h] [rbp+7Fh]

  v5 = a1;
  v83 = a1;
  v84 = 1;
  v79 = *a3;
  if ( (_QWORD)v79 != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v6 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * DWORD2(v79) + 7) >= 0xFEu )
    {
      v7 = DWORD2(v79) + ((2 * (*(_DWORD *)(v6 + 4LL * DWORD2(v79) + 4) & 0xFFFFFFu) + 15) >> 2);
      v8 = *(_DWORD *)(v6 + 4LL * DWORD2(v79) + 8);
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
                if ( i && !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v6 + 4LL * i, v5 + 2) )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x3A4,
                    (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                    (const char *)0x87C52502LL,
                    v75);
                goto LABEL_18;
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
LABEL_18:
  v82 = *(_OWORD *)&off_180332E40;
  v81 = *a3;
  v77 = v5 + 3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray((__int64 *)a2, (__int64)&v81, v5 + 3, &v82, 1);
  v82 = *(_OWORD *)&off_180332E50;
  v81 = *a3;
  v78 = v5 + 6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray((__int64 *)a2, (__int64)&v81, v5 + 6, &v82, 1);
  if ( *(_QWORD *)a3 != a2 )
    __int2c();
  v13 = *(_DWORD *)(a2 + 8);
  if ( v13 )
  {
    v14 = *(_QWORD *)a2;
    v15 = *((unsigned int *)a3 + 2);
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v15 + 7) >= 0xFEu )
    {
      v16 = *((_DWORD *)a3 + 2) + ((2 * (*(_DWORD *)(v14 + 4 * v15 + 4) & 0xFFFFFFu) + 15) >> 2);
      v17 = *(_DWORD *)(v14 + 4 * v15 + 8);
      if ( (_DWORD)v16 != v17 )
      {
        for ( j = *(_DWORD *)(v14 + 4 * v16); ; j = *(_DWORD *)(v14 + 4LL * j) )
        {
          v19 = *(_BYTE *)(v14 + 4LL * j + 7);
          if ( v19 != -3 && (*(_DWORD *)(v14 + 4LL * j + 4) & 0xFFFFFFLL) == 2 )
            break;
LABEL_31:
          if ( j == v17 )
            goto LABEL_42;
        }
        v20 = 2LL;
        v21 = L"tn";
        v22 = v14 + 12 + 4LL * j - (_QWORD)L"tn";
        while ( 1 )
        {
          if ( *(const wchar_t *)((char *)v21 + v22) < *v21 || *(const wchar_t *)((char *)v21 + v22) > *v21 )
            goto LABEL_31;
          if ( v20 == 1 )
            break;
          --v20;
          ++v21;
        }
        if ( j )
        {
          v23 = j;
          v88 = j;
          if ( v19 != -1 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x193,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
              (const char *)0x87C52502LL,
              v76);
          v24 = (unsigned int *)(v14 + 4LL * (j + ((2 * (*(_DWORD *)(v14 + 4LL * j + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v25 = *v24;
            v24 = (unsigned int *)(v14 + 4 * v25);
          }
          while ( *((_BYTE *)v24 + 7) == 0xFD );
LABEL_37:
          LODWORD(v26) = 0;
          if ( v13 )
          {
            v27 = *(_QWORD *)a2;
            if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v23 + 7) >= 0xFEu )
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
          if ( (_DWORD)v25 != (_DWORD)v26 )
          {
            v30 = *(_QWORD *)a2;
            if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v25 + 7) != 0xFE )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x196,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                (const char *)0x87C52502LL,
                v76);
            v31 = *(_DWORD *)(v30 + 4 * v25 + 4) & 0xFFFFFF;
            v80[0] = v30 + 4 * v25 + 12;
            v80[1] = v31;
            v32 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(v80);
            v33 = v32;
            v34 = (__int64 **)(v5 + 9);
            v35 = v5[9];
            v36 = *(_QWORD *)(v35 + 8);
            v37 = 0;
            v38 = v35;
            if ( !*(_BYTE *)(v36 + 25) )
            {
              v39 = *(_QWORD *)(v35 + 8);
              do
              {
                v36 = v39;
                if ( *(_BYTE *)(v39 + 32) >= v32 )
                {
                  v37 = 1;
                  v38 = v39;
                  v39 = *(_QWORD *)v39;
                }
                else
                {
                  v37 = 0;
                  v39 = *(_QWORD *)(v39 + 16);
                }
              }
              while ( !*(_BYTE *)(v39 + 25) );
            }
            if ( !*(_BYTE *)(v38 + 25) && v32 >= *(_BYTE *)(v38 + 32) )
              goto LABEL_58;
            if ( v34[1] == (__int64 *)0x3FFFFFFFFFFFFFFLL )
              std::_Throw_tree_length_error();
            v81 = (unsigned __int64)v34;
            v40 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
            v38 = v40;
            *(_BYTE *)(v40 + 32) = v33;
            *(_QWORD *)(v40 + 40) = 0LL;
            *(_QWORD *)(v40 + 48) = 0LL;
            *(_QWORD *)(v40 + 56) = 0LL;
            *(_QWORD *)v40 = v35;
            *(_QWORD *)(v40 + 8) = v35;
            *(_QWORD *)(v40 + 16) = v35;
            *(_WORD *)(v40 + 24) = 0;
            *((_QWORD *)&v81 + 1) = 0LL;
            v34[1] = (__int64 *)((char *)v34[1] + 1);
            v42 = *v34;
            *(_QWORD *)(v40 + 8) = v36;
            if ( (__int64 *)v36 == v42 )
            {
              *v42 = v40;
              v42[1] = v40;
              v42[2] = v40;
              goto LABEL_57;
            }
            if ( v37 )
            {
              *(_QWORD *)v36 = v40;
              if ( v36 == *v42 )
                *v42 = v40;
            }
            else
            {
              *(_QWORD *)(v36 + 16) = v40;
              if ( v36 == v42[2] )
                v42[2] = v40;
            }
            v68 = v40;
            for ( k = *(_QWORD *)(v40 + 8); ; k = *(_QWORD *)(v68 + 8) )
            {
              if ( *(_BYTE *)(k + 24) )
              {
                v40 = v42[1];
LABEL_57:
                *(_BYTE *)(v40 + 24) = 1;
LABEL_58:
                v43 = v38 + 40;
                LODWORD(v44) = 0;
                v45 = (unsigned int)v25;
                if ( !*(_DWORD *)(a2 + 8) )
                  goto LABEL_116;
                v46 = *(_QWORD *)a2;
                if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v25 + 7) < 0xFEu )
                  goto LABEL_116;
                v47 = (unsigned int *)(v46 + 4LL * *(unsigned int *)(v46 + 4 * v25 + 8));
                do
                {
                  v44 = *v47;
                  v47 = (unsigned int *)(v46 + 4 * v44);
                }
                while ( *((_BYTE *)v47 + 7) == 0xFD );
                if ( *(_BYTE *)(v46 + 4 * v25 + 7) >= 0xFEu )
                {
                  v48 = (unsigned int *)(v46
                                       + 4LL
                                       * ((unsigned int)v25
                                        + ((2 * (*(_DWORD *)(v46 + 4 * v25 + 4) & 0xFFFFFFu) + 15) >> 2)));
                  do
                  {
                    v49 = *v48;
                    v48 = (unsigned int *)(v46 + 4 * v49);
                  }
                  while ( *((_BYTE *)v48 + 7) == 0xFD );
                }
                else
                {
LABEL_116:
                  v49 = 0LL;
                }
                *(_QWORD *)&v82 = a2;
                DWORD2(v82) = v49;
                v85 = v82;
                v50 = 0LL;
                v51 = (unsigned int)v49;
                while ( (_DWORD)v49 != (_DWORD)v44 )
                {
                  v50 = (unsigned int *)((char *)v50 + 1);
                  v52 = (unsigned int *)(*(_QWORD *)a2 + 4 * v51);
                  do
                  {
                    v49 = *v52;
                    v52 = (unsigned int *)(*(_QWORD *)a2 + 4 * v49);
                  }
                  while ( *((_BYTE *)v52 + 7) == 0xFD );
                  v51 = (unsigned int)v49;
                }
                v53 = (unsigned __int64)v50 + ((__int64)(*(_QWORD *)(v38 + 48) - *(_QWORD *)(v38 + 40)) >> 4);
                if ( v53 > (__int64)(*(_QWORD *)(v38 + 56) - *(_QWORD *)(v38 + 40)) >> 4 )
                {
                  if ( v53 > 0xFFFFFFFFFFFFFFFLL )
                    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(v49);
                  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Reallocate_exactly(v43);
                }
                LODWORD(v54) = 0;
                if ( *(_DWORD *)(a2 + 8) )
                {
                  v55 = *(_QWORD *)a2;
                  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * (unsigned int)v25 + 7) >= 0xFEu )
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
                  LODWORD(v57) = 0;
                  v13 = *(_DWORD *)(a2 + 8);
                  if ( v13 )
                  {
                    v58 = *(_QWORD *)a2;
                    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v45 + 7) >= 0xFEu )
                    {
                      v50 = (unsigned int *)(v58 + 4LL * *(unsigned int *)(v58 + 4 * v45 + 8));
                      do
                      {
                        v57 = *v50;
                        v50 = (unsigned int *)(v58 + 4 * v57);
                      }
                      while ( *((_BYTE *)v50 + 7) == 0xFD );
                    }
                  }
                  v59 = *(_QWORD *)a2;
                  if ( (_DWORD)v54 == (_DWORD)v57 )
                  {
                    v60 = (unsigned int *)(v59 + 4 * v45);
                    do
                    {
                      v25 = *v60;
                      v60 = (unsigned int *)(v59 + 4 * v25);
                    }
                    while ( *((_BYTE *)v60 + 7) == 0xFD );
                    v23 = v88;
                    v5 = a1;
                    goto LABEL_37;
                  }
                  LOWORD(v79) = 42;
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
                    goto LABEL_91;
                  }
                  if ( *(unsigned __int8 *)(v62 + 7) == 247 )
                  {
                    *((_QWORD *)&v79 + 1) = JsonImplementType<__int64>::GetUnchecked(v62);
                    if ( *((_QWORD *)&v79 + 1) >= 0x8000000000000000uLL )
                      goto LABEL_123;
LABEL_92:
                    v65 = 0;
                  }
                  else
                  {
                    if ( *(unsigned __int8 *)(v62 + 7) == 248 )
                    {
                      Unchecked = JsonImplementType<double>::GetUnchecked(v62);
                      if ( Unchecked >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
                        && Unchecked < 1.844674407370955e19 )
                      {
                        v74 = 0LL;
                        if ( Unchecked >= 9.223372036854776e18 )
                        {
                          Unchecked = Unchecked - 9.223372036854776e18;
                          if ( Unchecked < 9.223372036854776e18 )
                            v74 = 0x8000000000000000uLL;
                        }
                        v64 = v74 + (unsigned int)(int)Unchecked;
LABEL_91:
                        *((_QWORD *)&v79 + 1) = v64;
                        goto LABEL_92;
                      }
                    }
LABEL_123:
                    *((_QWORD *)&v79 + 1) = 0LL;
                    v65 = 1;
                  }
                  if ( v65 )
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x1A1,
                      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                      (const char *)0x87C52502LL,
                      v76);
                  v66 = *(_OWORD **)(v43 + 8);
                  if ( v66 == *(_OWORD **)(v43 + 16) )
                  {
                    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
                      v43,
                      v66,
                      &v79,
                      v50);
                  }
                  else
                  {
                    *v66 = v79;
                    *(_QWORD *)(v43 + 8) += 16LL;
                  }
                  v67 = (unsigned int *)(*(_QWORD *)a2 + 4 * v61);
                  do
                  {
                    v54 = *v67;
                    v67 = (unsigned int *)(*(_QWORD *)a2 + 4 * v54);
                  }
                  while ( *((_BYTE *)v67 + 7) == 0xFD );
                  v45 = (unsigned int)v25;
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
LABEL_117:
                  *(_BYTE *)(v70 + 24) = 1;
                  *(_BYTE *)(v72 + 24) = 1;
                  *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v68 + 8) + 8LL) + 24LL) = 0;
                  v68 = *(_QWORD *)(*(_QWORD *)(v68 + 8) + 8LL);
                  continue;
                }
                if ( v68 == *(_QWORD *)(v70 + 16) )
                  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>::_Lrotate(
                    v34,
                    v70,
                    v41,
                    *(_QWORD *)(v68 + 8));
                *(_BYTE *)(*(_QWORD *)(v68 + 8) + 24LL) = 1;
                *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v68 + 8) + 8LL) + 24LL) = 0;
                std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Rrotate(
                  (__int64)v34,
                  *(_QWORD **)(*(_QWORD *)(v68 + 8) + 8LL));
              }
              else
              {
                if ( !*(_BYTE *)(v72 + 24) )
                  goto LABEL_117;
                if ( v68 == *(_QWORD *)v70 )
                  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Rrotate(
                    (__int64)v34,
                    (_QWORD *)v70);
                *(_BYTE *)(*(_QWORD *)(v68 + 8) + 24LL) = 1;
                *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v68 + 8) + 8LL) + 24LL) = 0;
                std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>::_Lrotate(
                  v34,
                  *(_QWORD *)(*(_QWORD *)(v68 + 8) + 8LL),
                  v41,
                  v68);
              }
            }
          }
        }
      }
    }
  }
LABEL_42:
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(v77);
  return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(v78);
}
