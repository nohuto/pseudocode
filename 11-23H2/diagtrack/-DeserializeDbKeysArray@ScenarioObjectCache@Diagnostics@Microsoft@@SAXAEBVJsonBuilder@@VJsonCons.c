/*
 * XREFs of ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x1800936F0
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006A160 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180091EC0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800228F4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?_Reallocate_exactly@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18006A9E8 (-_Reallocate_exactly@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenari.c)
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180093F60 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800E9CD8 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18013BDA0 (--$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupP.c)
 *     _o___std_exception_copy_0 @ 0x1801691B2 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        __int128 *a4,
        char a5)
{
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // r14d
  __int64 v10; // rax
  unsigned int i; // ebx
  unsigned __int16 *v12; // rax
  __int64 v13; // r8
  unsigned __int16 v14; // r10
  __int64 v15; // rsi
  __int64 v16; // rdx
  unsigned int *v17; // rcx
  __int64 v18; // r9
  unsigned int *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r14
  __int64 v22; // r10
  unsigned __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  unsigned int *v26; // rdx
  int v27; // r10d
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int *v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rbx
  unsigned int *v33; // r8
  __int64 v34; // rcx
  unsigned int *v35; // r8
  __int64 v36; // r8
  __int64 v37; // r13
  __int64 v38; // r15
  unsigned __int64 v39; // rsi
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  _OWORD *v47; // rdx
  unsigned int *v48; // rax
  int v49; // eax
  int v50; // ecx
  unsigned __int64 v51; // rax
  int v52; // ecx
  int v53; // ecx
  unsigned __int64 v54; // rax
  int v55; // eax
  int v56; // ecx
  unsigned __int64 v57; // rax
  int v58; // ecx
  int v59; // ecx
  unsigned __int64 v60; // rax
  char v61; // dl
  int v62; // eax
  unsigned int *v63; // rax
  char v64; // al
  unsigned int *v65; // rdx
  int v66; // eax
  int v67; // eax
  double v68; // xmm0_8
  unsigned __int64 v69; // rcx
  double Unchecked; // xmm0_8
  unsigned __int64 v71; // rcx
  int v72; // [rsp+20h] [rbp-51h]
  __int64 v73; // [rsp+20h] [rbp-51h]
  __int64 v74; // [rsp+28h] [rbp-49h]
  __int128 v75; // [rsp+30h] [rbp-41h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v77[16]; // [rsp+60h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]
  int v79; // [rsp+D0h] [rbp+5Fh]
  unsigned __int16 v80; // [rsp+D8h] [rbp+67h]

  v75 = *a4;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v7 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_86;
  v8 = *a1;
  if ( *(_BYTE *)(v8 + 4 * v7 + 7) < 0xFEu )
    goto LABEL_86;
  v9 = *(_DWORD *)(v8 + 4 * v7 + 8);
  v10 = (unsigned int)v7 + ((2 * (*(_DWORD *)(v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v10 == v9 )
    goto LABEL_86;
  for ( i = *(_DWORD *)(v8 + 4 * v10); ; i = *(_DWORD *)(v8 + 4LL * i) )
  {
    if ( *(_BYTE *)(v8 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v8 + 4LL * i + 4) & 0xFFFFFF) != *((_QWORD *)&v75 + 1) )
      goto LABEL_14;
    v13 = *((_QWORD *)&v75 + 1);
    v12 = (unsigned __int16 *)v75;
    if ( !*((_QWORD *)&v75 + 1) )
      break;
    while ( 1 )
    {
      v14 = *(unsigned __int16 *)((char *)v12 + v8 + 12 + 4LL * i - v75);
      if ( v14 < *v12 || v14 > *v12 )
        break;
      if ( v13 == 1 )
        goto LABEL_16;
      --v13;
      ++v12;
    }
LABEL_14:
    if ( i == v9 )
      goto LABEL_86;
  }
LABEL_16:
  if ( !i )
  {
LABEL_86:
    if ( !a5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x36B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v72);
    return;
  }
  v15 = i;
  v16 = v8;
  v74 = i;
  if ( *(_BYTE *)(v8 + 4LL * i + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x371,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v72);
  v17 = (unsigned int *)(v8 + 4LL * *(unsigned int *)(v8 + 4LL * i + 8));
  do
  {
    v18 = *v17;
    v17 = (unsigned int *)(v16 + 4 * v18);
  }
  while ( *((_BYTE *)v17 + 7) == 0xFD );
  v19 = (unsigned int *)(v16 + 4LL * (i + ((2 * (*(_DWORD *)(v16 + 4LL * i + 4) & 0xFFFFFFu) + 15) >> 2)));
  do
  {
    v20 = *v19;
    v19 = (unsigned int *)(v16 + 4 * v20);
  }
  while ( *((_BYTE *)v19 + 7) == 0xFD );
  *(_QWORD *)&v75 = a1;
  LODWORD(v21) = 0;
  DWORD2(v75) = v20;
  v22 = 0LL;
  while ( (_DWORD)v20 != (_DWORD)v18 )
  {
    ++v22;
    v65 = (unsigned int *)(*a1 + 4 * v20);
    do
    {
      v20 = *v65;
      v65 = (unsigned int *)(*a1 + 4 * v20);
    }
    while ( *((_BYTE *)v65 + 7) == 0xFD );
  }
  v23 = v22 + ((__int64)(a3[1] - *a3) >> 4);
  if ( v23 > (__int64)(a3[2] - *a3) >> 4 )
  {
    if ( v23 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Reallocate_exactly(a3, v23);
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
      if ( *(_BYTE *)(*a1 + 4 * v15 + 7) >= 0xFEu )
      {
        v30 = (unsigned int *)(v29 + 4LL * *(unsigned int *)(v29 + 4 * v15 + 8));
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
      v73 = (unsigned int)v24;
      if ( *(_BYTE *)(*a1 + 4LL * (unsigned int)v24 + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x378,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v24);
      LOWORD(v75) = 0;
      *((_QWORD *)&v75 + 1) = 0LL;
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
          v21 = *v35;
          v35 = (unsigned int *)(v31 + 4 * v21);
        }
        while ( *((_BYTE *)v35 + 7) == 0xFD );
      }
      else
      {
        LODWORD(v34) = 0;
      }
LABEL_42:
      if ( (_DWORD)v34 == (_DWORD)v21 )
      {
        v47 = (_OWORD *)a3[1];
        if ( v47 == (_OWORD *)a3[2] )
        {
          std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            a3,
            v47,
            &v75);
        }
        else
        {
          *v47 = v75;
          a3[1] += 16LL;
        }
        v48 = (unsigned int *)(*a1 + 4 * v73);
        do
        {
          v24 = *v48;
          v48 = (unsigned int *)(*a1 + 4 * v24);
        }
        while ( *((_BYTE *)v48 + 7) == 0xFD );
        v15 = v74;
        LODWORD(v21) = 0;
        continue;
      }
      v36 = 2LL;
      v37 = (unsigned int)v34;
      v38 = *a1 + 4LL * (unsigned int)v34;
      v39 = *(_DWORD *)(v38 + 4) & 0xFFFFFF;
      *(_OWORD *)pExceptionObject = *(_OWORD *)&off_1803711C8;
      if ( v39 <= 2 )
        v36 = (unsigned int)v39;
      if ( (unsigned int)_o__wcsnicmp(v38 + 12, L"ty", v36) || (_DWORD)v39 != *(_DWORD *)&pExceptionObject[8] )
      {
        v43 = 1LL;
        *(_OWORD *)pExceptionObject = *(_OWORD *)&off_1803711D8;
        if ( v39 <= 1 )
          v43 = v39;
        if ( (unsigned int)_o__wcsnicmp(v38 + 12, L"h", v43) || (_DWORD)v39 != *(_DWORD *)&pExceptionObject[8] )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x38A,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            v73);
        v55 = *(unsigned __int8 *)(v38 + 7);
        if ( v55 == 246 )
        {
          v56 = *(_DWORD *)(v38 + 8);
          v57 = (2 * (unsigned __int64)(*(_DWORD *)(v38 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v56 == 8 )
          {
            v60 = *(_QWORD *)(v38 + 4 * v57);
          }
          else
          {
            v58 = v56 - 1;
            if ( v58 )
            {
              v59 = v58 - 1;
              if ( v59 )
              {
                if ( v59 == 2 )
                  v60 = *(unsigned int *)(v38 + 4 * v57);
                else
                  v60 = 0LL;
              }
              else
              {
                v60 = *(unsigned __int16 *)(v38 + 4 * v57);
              }
            }
            else
            {
              v60 = *(unsigned __int8 *)(v38 + 4 * v57);
            }
          }
          goto LABEL_82;
        }
        v67 = v55 - 247;
        if ( v67 )
        {
          if ( v67 == 1 )
          {
            Unchecked = JsonImplementType<double>::GetUnchecked(v38, v44, v45, v46);
            if ( Unchecked >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
              && Unchecked < 1.844674407370955e19 )
            {
              v71 = 0LL;
              if ( Unchecked >= 9.223372036854776e18 )
              {
                Unchecked = Unchecked - 9.223372036854776e18;
                if ( Unchecked < 9.223372036854776e18 )
                  v71 = 0x8000000000000000uLL;
              }
              v60 = v71 + (unsigned int)(int)Unchecked;
LABEL_82:
              *((_QWORD *)&v75 + 1) = v60;
              goto LABEL_83;
            }
          }
LABEL_106:
          v64 = 1;
          *((_QWORD *)&v75 + 1) = 0LL;
        }
        else
        {
          *((_QWORD *)&v75 + 1) = JsonImplementType<__int64>::GetUnchecked(v38);
          if ( *((_QWORD *)&v75 + 1) >= 0x8000000000000000uLL )
            goto LABEL_106;
LABEL_83:
          v64 = 0;
        }
        if ( v64 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x386,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v73);
LABEL_78:
        v63 = (unsigned int *)(*a1 + 4 * v37);
        do
        {
          v34 = *v63;
          v63 = (unsigned int *)(*a1 + 4 * v34);
        }
        while ( *((_BYTE *)v63 + 7) == 0xFD );
        goto LABEL_42;
      }
      v49 = *(unsigned __int8 *)(v38 + 7);
      if ( v49 == 246 )
      {
        v50 = *(_DWORD *)(v38 + 8);
        v51 = (2 * (unsigned __int64)(*(_DWORD *)(v38 + 4) & 0xFFFFFF) + 15) >> 2;
        if ( v50 == 8 )
        {
          v54 = *(_QWORD *)(v38 + 4 * v51);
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
                v54 = *(unsigned int *)(v38 + 4 * v51);
              else
                v54 = 0LL;
            }
            else
            {
              v54 = *(unsigned __int16 *)(v38 + 4 * v51);
            }
          }
          else
          {
            v54 = *(unsigned __int8 *)(v38 + 4 * v51);
          }
        }
        goto LABEL_71;
      }
      v66 = v49 - 247;
      if ( !v66 )
      {
        v54 = JsonImplementType<__int64>::GetUnchecked(v38);
        if ( v54 < 0x8000000000000000uLL )
          goto LABEL_71;
        goto LABEL_103;
      }
      if ( v66 != 1 )
        goto LABEL_103;
      v68 = JsonImplementType<double>::GetUnchecked(v38, v40, v41, v42);
      if ( v68 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
        || v68 >= 1.844674407370955e19 )
      {
        goto LABEL_103;
      }
      v69 = 0LL;
      if ( v68 >= 9.223372036854776e18 )
      {
        v68 = v68 - 9.223372036854776e18;
        if ( v68 < 9.223372036854776e18 )
          v69 = 0x8000000000000000uLL;
      }
      v54 = v69 + (unsigned int)(int)v68;
LABEL_71:
      if ( v54 < 0x10000 )
      {
        v61 = 0;
      }
      else
      {
LABEL_103:
        LOWORD(v54) = 0;
        v61 = 1;
      }
      if ( v61 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x381,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v73);
      *(_OWORD *)pExceptionObject = *(_OWORD *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                                                 v77,
                                                 (unsigned __int16)v54,
                                                 0LL);
      if ( (unsigned __int8)_mm_cvtsi128_si32(*(__m128i *)pExceptionObject) )
      {
        LOBYTE(v79) = 1;
        HIWORD(v79) = word_1803943F0[*(_QWORD *)&pExceptionObject[8]];
        v62 = v79;
      }
      else
      {
        LOBYTE(v80) = 0;
        v62 = v80;
      }
      if ( !(_BYTE)v62 )
      {
        BYTE8(v75) = 1;
        *(_QWORD *)pExceptionObject = &std::exception::`vftable';
        *(_QWORD *)&v75 = "ScenarioDbObjectType::_from_integral: invalid argument";
        *(_OWORD *)&pExceptionObject[8] = 0LL;
        o___std_exception_copy_0(&v75, &pExceptionObject[8]);
        *(_QWORD *)pExceptionObject = &std::logic_error::`vftable';
        throw (std::runtime_error *)pExceptionObject;
      }
      LOWORD(v75) = HIWORD(v62);
      goto LABEL_78;
    }
    break;
  }
}
