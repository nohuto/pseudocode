/*
 * XREFs of ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18003E000
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180084DD0 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B4C30 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18003E880 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     ?_Reallocate_exactly@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180085600 (-_Reallocate_exactly@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenari.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800E43D0 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180135F14 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18016B1C0 (--$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupP.c)
 *     _o___std_exception_copy_0 @ 0x18017A0E2 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        __int128 *a4,
        char a5)
{
  __int64 v6; // r10
  __int64 v7; // r9
  int v8; // r13d
  __int64 v9; // rax
  unsigned int i; // ebx
  __int64 v11; // rdi
  char v12; // si
  int v13; // r11d
  __int64 v14; // r10
  unsigned __int16 *v15; // rax
  unsigned __int16 v16; // cx
  unsigned int *v17; // rcx
  __int64 v18; // r10
  unsigned int *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int *v22; // rdx
  unsigned __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  unsigned int *v26; // rcx
  int v27; // r10d
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int *v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rbx
  unsigned int *v33; // r8
  __int64 v34; // rcx
  unsigned int *v35; // r8
  __int64 v36; // r15
  __int64 v37; // r14
  unsigned __int64 v38; // rbx
  __int64 v39; // r8
  int v40; // esi
  _OWORD *v41; // rdx
  unsigned int *v42; // rax
  int v43; // eax
  int v44; // ecx
  unsigned __int64 v45; // rax
  int v46; // ecx
  int v47; // ecx
  unsigned __int64 v48; // rax
  int v49; // eax
  int v50; // ecx
  unsigned __int64 v51; // rax
  int v52; // ecx
  int v53; // ecx
  unsigned __int64 v54; // rax
  char v55; // cl
  int v56; // eax
  unsigned int *v57; // rax
  char v58; // al
  int v59; // eax
  int v60; // eax
  double v61; // xmm0_8
  unsigned __int64 v62; // rcx
  double Unchecked; // xmm0_8
  unsigned __int64 v64; // rcx
  int v65; // [rsp+20h] [rbp-51h]
  __int64 v66; // [rsp+20h] [rbp-51h]
  __int128 v67; // [rsp+30h] [rbp-41h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v69[16]; // [rsp+60h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]
  int v71; // [rsp+D0h] [rbp+5Fh]
  unsigned __int16 v72; // [rsp+D8h] [rbp+67h]
  __int64 v74; // [rsp+E8h] [rbp+77h]

  v67 = *a4;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v6 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_27;
  v7 = *a1;
  if ( *(_BYTE *)(*a1 + 4 * v6 + 7) < 0xFEu )
    goto LABEL_27;
  v8 = *(_DWORD *)(v7 + 4 * v6 + 8);
  v9 = (unsigned int)v6 + ((2 * (*(_DWORD *)(v7 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v9 == v8 )
    goto LABEL_27;
  for ( i = *(_DWORD *)(v7 + 4 * v9); ; i = *(_DWORD *)(v7 + 4LL * i) )
  {
    v11 = i;
    v12 = *(_BYTE *)(v7 + 4LL * i + 7);
    if ( v12 == -3 )
      goto LABEL_14;
    v13 = *(_DWORD *)(v7 + 4LL * i + 4);
    if ( (v13 & 0xFFFFFF) != *((_QWORD *)&v67 + 1) )
      goto LABEL_14;
    v14 = *((_QWORD *)&v67 + 1);
    v15 = (unsigned __int16 *)v67;
    if ( !*((_QWORD *)&v67 + 1) )
      break;
    while ( 1 )
    {
      v16 = *(unsigned __int16 *)((char *)v15 + v7 + 12 + 4LL * i - v67);
      if ( v16 < *v15 || v16 > *v15 )
        break;
      if ( v14 == 1 )
        goto LABEL_16;
      --v14;
      ++v15;
    }
LABEL_14:
    if ( i == v8 )
      goto LABEL_27;
  }
LABEL_16:
  if ( !i )
  {
LABEL_27:
    if ( !a5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2D1,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v65);
    return;
  }
  if ( v12 != -2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D7,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v65);
  v17 = (unsigned int *)(v7 + 4LL * *(unsigned int *)(v7 + 4LL * i + 8));
  do
  {
    v18 = *v17;
    v17 = (unsigned int *)(v7 + 4 * v18);
  }
  while ( *((_BYTE *)v17 + 7) == 0xFD );
  v19 = (unsigned int *)(v7 + 4LL * (i + ((2 * (v13 & 0xFFFFFFu) + 15) >> 2)));
  do
  {
    v20 = *v19;
    v19 = (unsigned int *)(v7 + 4 * v20);
  }
  while ( *((_BYTE *)v19 + 7) == 0xFD );
  *(_QWORD *)&v67 = a1;
  DWORD2(v67) = v20;
  v21 = 0LL;
  while ( (_DWORD)v20 != (_DWORD)v18 )
  {
    ++v21;
    v22 = (unsigned int *)(*a1 + 4 * v20);
    do
    {
      v20 = *v22;
      v22 = (unsigned int *)(*a1 + 4 * v20);
    }
    while ( *((_BYTE *)v22 + 7) == 0xFD );
  }
  v23 = v21 + ((__int64)(a3[1] - *a3) >> 4);
  if ( v23 > (__int64)(a3[2] - *a3) >> 4 )
  {
    if ( v23 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Reallocate_exactly(a3);
  }
  LODWORD(v24) = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v25 = *a1;
    if ( *(_BYTE *)(*a1 + 4LL * i + 7) >= 0xFEu )
    {
      v26 = (unsigned int *)(v25 + 4LL * (i + ((2 * (*(_DWORD *)(v25 + 4LL * i + 4) & 0xFFFFFFu) + 15) >> 2)));
      do
      {
        v24 = *v26;
        v26 = (unsigned int *)(v25 + 4 * v24);
      }
      while ( *((_BYTE *)v26 + 7) == 0xFD );
    }
  }
  while ( 2 )
  {
    v27 = *((_DWORD *)a1 + 2);
    LODWORD(v28) = 0;
    if ( v27 )
    {
      v29 = *a1;
      if ( *(_BYTE *)(*a1 + 4 * v11 + 7) >= 0xFEu )
      {
        v30 = (unsigned int *)(v29 + 4LL * *(unsigned int *)(v29 + 4 * v11 + 8));
        do
        {
          v28 = *v30;
          v30 = (unsigned int *)(v29 + 4 * v28);
        }
        while ( *((_BYTE *)v30 + 7) == 0xFD );
      }
    }
    if ( (_DWORD)v24 != (_DWORD)v28 )
    {
      v31 = *a1;
      v32 = (unsigned int)v24;
      v66 = (unsigned int)v24;
      if ( *(_BYTE *)(*a1 + 4LL * (unsigned int)v24 + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2DE,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v24);
      LOWORD(v67) = 0;
      *((_QWORD *)&v67 + 1) = 0LL;
      if ( v27 )
      {
        v33 = (unsigned int *)(v31
                             + 4LL
                             * ((unsigned int)v24
                              + ((2 * (*(_DWORD *)(v31 + 4LL * (unsigned int)v24 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v34 = *v33;
          v33 = (unsigned int *)(v31 + 4 * v34);
        }
        while ( *((_BYTE *)v33 + 7) == 0xFD );
        v35 = (unsigned int *)(v31 + 4LL * *(unsigned int *)(v31 + 4 * v32 + 8));
        do
        {
          v36 = *v35;
          v35 = (unsigned int *)(v31 + 4 * v36);
        }
        while ( *((_BYTE *)v35 + 7) == 0xFD );
      }
      else
      {
        v34 = 0LL;
        LODWORD(v36) = 0;
      }
LABEL_48:
      if ( (_DWORD)v34 == (_DWORD)v36 )
      {
        v41 = (_OWORD *)a3[1];
        if ( v41 == (_OWORD *)a3[2] )
        {
          std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            a3,
            v41,
            &v67,
            2LL);
        }
        else
        {
          *v41 = v67;
          a3[1] += 16LL;
        }
        v42 = (unsigned int *)(*a1 + 4 * v66);
        do
        {
          v24 = *v42;
          v42 = (unsigned int *)(*a1 + 4 * v24);
        }
        while ( *((_BYTE *)v42 + 7) == 0xFD );
        continue;
      }
      v37 = *a1 + 4 * v34;
      v38 = *(_DWORD *)(v37 + 4) & 0xFFFFFF;
      v74 = v34;
      *(_OWORD *)pExceptionObject = *(_OWORD *)&off_180332360;
      v39 = (unsigned int)v38;
      if ( v38 > 2 )
        v39 = 2LL;
      v40 = v38;
      if ( (unsigned int)_o__wcsnicmp(v37 + 12, L"ty", v39) || (_DWORD)v38 != *(_DWORD *)&pExceptionObject[8] )
      {
        *(_OWORD *)pExceptionObject = *(_OWORD *)&off_180332370;
        if ( v38 > 1 )
          v38 = 1LL;
        if ( (unsigned int)_o__wcsnicmp(v37 + 12, L"h", v38) || v40 != *(_DWORD *)&pExceptionObject[8] )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2F0,
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            v66);
        v49 = *(unsigned __int8 *)(v37 + 7);
        if ( v49 == 246 )
        {
          v50 = *(_DWORD *)(v37 + 8);
          v51 = (2 * (unsigned __int64)(*(_DWORD *)(v37 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v50 == 8 )
          {
            v54 = *(_QWORD *)(v37 + 4 * v51);
          }
          else
          {
            v52 = v50 - 1;
            if ( v52 )
            {
              v53 = v52 - 1;
              if ( v53 )
              {
                if ( v53 == 2 )
                  v54 = *(unsigned int *)(v37 + 4 * v51);
                else
                  v54 = 0LL;
              }
              else
              {
                v54 = *(unsigned __int16 *)(v37 + 4 * v51);
              }
            }
            else
            {
              v54 = *(unsigned __int8 *)(v37 + 4 * v51);
            }
          }
          goto LABEL_87;
        }
        v60 = v49 - 247;
        if ( v60 )
        {
          if ( v60 == 1 )
          {
            Unchecked = JsonImplementType<double>::GetUnchecked(v37);
            if ( Unchecked >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
              && Unchecked < 1.844674407370955e19 )
            {
              v64 = 0LL;
              if ( Unchecked >= 9.223372036854776e18 )
              {
                Unchecked = Unchecked - 9.223372036854776e18;
                if ( Unchecked < 9.223372036854776e18 )
                  v64 = 0x8000000000000000uLL;
              }
              v54 = v64 + (unsigned int)(int)Unchecked;
LABEL_87:
              *((_QWORD *)&v67 + 1) = v54;
              goto LABEL_88;
            }
          }
LABEL_107:
          v58 = 1;
          *((_QWORD *)&v67 + 1) = 0LL;
        }
        else
        {
          *((_QWORD *)&v67 + 1) = JsonImplementType<__int64>::GetUnchecked(v37);
          if ( *((_QWORD *)&v67 + 1) >= 0x8000000000000000uLL )
            goto LABEL_107;
LABEL_88:
          v58 = 0;
        }
        if ( v58 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2EC,
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v66);
LABEL_83:
        v57 = (unsigned int *)(*a1 + 4 * v74);
        do
        {
          v34 = *v57;
          v57 = (unsigned int *)(*a1 + 4 * v34);
        }
        while ( *((_BYTE *)v57 + 7) == 0xFD );
        goto LABEL_48;
      }
      v43 = *(unsigned __int8 *)(v37 + 7);
      if ( v43 == 246 )
      {
        v44 = *(_DWORD *)(v37 + 8);
        v45 = (2 * (unsigned __int64)(*(_DWORD *)(v37 + 4) & 0xFFFFFF) + 15) >> 2;
        if ( v44 == 8 )
        {
          v48 = *(_QWORD *)(v37 + 4 * v45);
        }
        else
        {
          v46 = v44 - 1;
          if ( v46 )
          {
            v47 = v46 - 1;
            if ( v47 )
            {
              if ( v47 == 2 )
                v48 = *(unsigned int *)(v37 + 4 * v45);
              else
                v48 = 0LL;
            }
            else
            {
              v48 = *(unsigned __int16 *)(v37 + 4 * v45);
            }
          }
          else
          {
            v48 = *(unsigned __int8 *)(v37 + 4 * v45);
          }
        }
        goto LABEL_76;
      }
      v59 = v43 - 247;
      if ( !v59 )
      {
        v48 = JsonImplementType<__int64>::GetUnchecked(v37);
        if ( v48 < 0x8000000000000000uLL )
          goto LABEL_76;
        goto LABEL_104;
      }
      if ( v59 != 1 )
        goto LABEL_104;
      v61 = JsonImplementType<double>::GetUnchecked(v37);
      if ( v61 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
        || v61 >= 1.844674407370955e19 )
      {
        goto LABEL_104;
      }
      v62 = 0LL;
      if ( v61 >= 9.223372036854776e18 )
      {
        v61 = v61 - 9.223372036854776e18;
        if ( v61 < 9.223372036854776e18 )
          v62 = 0x8000000000000000uLL;
      }
      v48 = v62 + (unsigned int)(int)v61;
LABEL_76:
      if ( v48 < 0x10000 )
      {
        v55 = 0;
      }
      else
      {
LABEL_104:
        LOWORD(v48) = 0;
        v55 = 1;
      }
      if ( v55 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2E7,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v66);
      *(_OWORD *)pExceptionObject = *(_OWORD *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                                                 v69,
                                                 (unsigned __int16)v48,
                                                 0LL);
      if ( (unsigned __int8)_mm_cvtsi128_si32(*(__m128i *)pExceptionObject) )
      {
        LOBYTE(v71) = 1;
        HIWORD(v71) = word_180351970[*(_QWORD *)&pExceptionObject[8]];
        v56 = v71;
      }
      else
      {
        LOBYTE(v72) = 0;
        v56 = v72;
      }
      if ( !(_BYTE)v56 )
      {
        BYTE8(v67) = 1;
        *(_QWORD *)pExceptionObject = &std::exception::`vftable';
        *(_QWORD *)&v67 = "ScenarioDbObjectType::_from_integral: invalid argument";
        *(_OWORD *)&pExceptionObject[8] = 0LL;
        o___std_exception_copy_0(&v67, &pExceptionObject[8]);
        *(_QWORD *)pExceptionObject = &std::logic_error::`vftable';
        throw (std::runtime_error *)pExceptionObject;
      }
      LOWORD(v67) = HIWORD(v56);
      goto LABEL_83;
    }
    break;
  }
}
