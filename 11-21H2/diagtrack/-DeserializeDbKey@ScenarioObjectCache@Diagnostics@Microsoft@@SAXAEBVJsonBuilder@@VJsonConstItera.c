/*
 * XREFs of ?DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAUScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@@Z @ 0x18003DA00
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B4C30 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18003E880 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800E43D0 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180135F14 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     _o___std_exception_copy_0 @ 0x18017A0E2 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        char a5)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // r15d
  __int64 v10; // rax
  unsigned int i; // ebx
  char v12; // si
  int v13; // edi
  __int64 v14; // r11
  unsigned __int16 *v15; // rax
  unsigned __int16 v16; // cx
  unsigned int *v17; // rdx
  __int64 v18; // rcx
  unsigned int *v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // rbx
  unsigned __int64 v22; // rdi
  __int64 v23; // r15
  __int64 v24; // r8
  int v25; // ebp
  int v26; // eax
  int v27; // ecx
  unsigned __int64 v28; // rax
  int v29; // ecx
  int v30; // ecx
  unsigned __int64 v31; // rax
  int v32; // eax
  int v33; // ecx
  unsigned __int64 v34; // rax
  int v35; // ecx
  int v36; // ecx
  unsigned __int64 v37; // rax
  char v38; // al
  unsigned int *v39; // rax
  char v40; // cl
  __int16 v41; // r9
  int v42; // eax
  int v43; // eax
  unsigned __int64 v44; // rax
  int v45; // eax
  double v46; // xmm0_8
  unsigned __int64 v47; // rcx
  double Unchecked; // xmm0_8
  unsigned __int64 v49; // rcx
  int v50[4]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v51[16]; // [rsp+30h] [rbp-78h] BYREF
  void **pExceptionObject; // [rsp+40h] [rbp-68h] BYREF
  __int128 v53; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  int v55; // [rsp+B0h] [rbp+8h]
  int v56; // [rsp+B8h] [rbp+10h]

  *(_OWORD *)v50 = *a4;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v7 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_38;
  v8 = *a1;
  if ( *(_BYTE *)(*a1 + 4 * v7 + 7) < 0xFEu )
    goto LABEL_38;
  v9 = *(_DWORD *)(v8 + 4 * v7 + 8);
  v10 = (unsigned int)v7 + ((2 * (*(_DWORD *)(v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v10 == v9 )
    goto LABEL_38;
  for ( i = *(_DWORD *)(v8 + 4 * v10); ; i = *(_DWORD *)(v8 + 4LL * i) )
  {
    v12 = *(_BYTE *)(v8 + 4LL * i + 7);
    if ( v12 == -3 )
      goto LABEL_14;
    v13 = *(_DWORD *)(v8 + 4LL * i + 4);
    if ( (v13 & 0xFFFFFF) != *(_QWORD *)&v50[2] )
      goto LABEL_14;
    v14 = *(_QWORD *)&v50[2];
    v15 = *(unsigned __int16 **)v50;
    if ( !*(_QWORD *)&v50[2] )
      break;
    while ( 1 )
    {
      v16 = *(unsigned __int16 *)((char *)v15 + v8 + 12 + 4LL * i - *(_QWORD *)v50);
      if ( v16 < *v15 || v16 > *v15 )
        break;
      if ( v14 == 1 )
        goto LABEL_16;
      --v14;
      ++v15;
    }
LABEL_14:
    if ( i == v9 )
      goto LABEL_38;
  }
LABEL_16:
  if ( i )
  {
    if ( v12 != -1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2AF,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v50[0]);
    v17 = (unsigned int *)(v8 + 4LL * (i + ((2 * (v13 & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v18 = *v17;
      v17 = (unsigned int *)(v8 + 4 * v18);
    }
    while ( *((_BYTE *)v17 + 7) == 0xFD );
    v19 = (unsigned int *)(v8 + 4LL * *(unsigned int *)(v8 + 4LL * i + 8));
    do
    {
      v20 = *v19;
      v19 = (unsigned int *)(v8 + 4 * v20);
    }
    while ( *((_BYTE *)v19 + 7) == 0xFD );
    while ( 2 )
    {
      if ( (_DWORD)v18 == (_DWORD)v20 )
        return;
      v21 = *a1 + 4 * v18;
      v22 = *(_DWORD *)(v21 + 4) & 0xFFFFFF;
      v23 = (unsigned int)v18;
      *(_OWORD *)v50 = *(_OWORD *)off_180332340;
      v24 = (unsigned int)v22;
      if ( v22 > 2 )
        v24 = 2LL;
      v25 = v22;
      if ( (unsigned int)_o__wcsnicmp(v21 + 12, L"ty", v24) || (_DWORD)v22 != v50[2] )
      {
        *(_OWORD *)v50 = *(_OWORD *)off_180332350;
        if ( v22 > 1 )
          v22 = 1LL;
        if ( (unsigned int)_o__wcsnicmp(v21 + 12, L"h", v22) || v25 != v50[2] )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2C0,
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            v50[0]);
        v26 = *(unsigned __int8 *)(v21 + 7);
        if ( v26 == 246 )
        {
          v27 = *(_DWORD *)(v21 + 8);
          v28 = (2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v27 == 8 )
          {
            v31 = *(_QWORD *)(v21 + 4 * v28);
          }
          else
          {
            v29 = v27 - 1;
            if ( v29 )
            {
              v30 = v29 - 1;
              if ( v30 )
              {
                if ( v30 == 2 )
                  v31 = *(unsigned int *)(v21 + 4 * v28);
                else
                  v31 = 0LL;
              }
              else
              {
                v31 = *(unsigned __int16 *)(v21 + 4 * v28);
              }
            }
            else
            {
              v31 = *(unsigned __int8 *)(v21 + 4 * v28);
            }
          }
          goto LABEL_47;
        }
        v43 = v26 - 247;
        if ( v43 )
        {
          if ( v43 == 1 )
          {
            Unchecked = JsonImplementType<double>::GetUnchecked(v21);
            if ( Unchecked >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
              && Unchecked < 1.844674407370955e19 )
            {
              v49 = 0LL;
              if ( Unchecked >= 9.223372036854776e18 )
              {
                Unchecked = Unchecked - 9.223372036854776e18;
                if ( Unchecked < 9.223372036854776e18 )
                  v49 = 0x8000000000000000uLL;
              }
              v31 = v49 + (unsigned int)(int)Unchecked;
LABEL_47:
              *(_QWORD *)(a3 + 8) = v31;
              goto LABEL_48;
            }
          }
LABEL_73:
          v38 = 1;
          *(_QWORD *)(a3 + 8) = 0LL;
        }
        else
        {
          v44 = JsonImplementType<__int64>::GetUnchecked(v21);
          *(_QWORD *)(a3 + 8) = v44;
          if ( v44 >= 0x8000000000000000uLL )
            goto LABEL_73;
LABEL_48:
          v38 = 0;
        }
        if ( v38 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2BC,
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v50[0]);
LABEL_50:
        v39 = (unsigned int *)(*a1 + 4 * v23);
        do
        {
          v18 = *v39;
          v39 = (unsigned int *)(*a1 + 4 * v18);
        }
        while ( *((_BYTE *)v39 + 7) == 0xFD );
        continue;
      }
      break;
    }
    v32 = *(unsigned __int8 *)(v21 + 7);
    if ( v32 == 246 )
    {
      v33 = *(_DWORD *)(v21 + 8);
      v34 = (2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v33 == 8 )
      {
        v37 = *(_QWORD *)(v21 + 4 * v34);
      }
      else
      {
        v35 = v33 - 1;
        if ( v35 )
        {
          v36 = v35 - 1;
          if ( v36 )
          {
            if ( v36 == 2 )
              v37 = *(unsigned int *)(v21 + 4 * v34);
            else
              v37 = 0LL;
          }
          else
          {
            v37 = *(unsigned __int16 *)(v21 + 4 * v34);
          }
        }
        else
        {
          v37 = *(unsigned __int8 *)(v21 + 4 * v34);
        }
      }
      goto LABEL_54;
    }
    v45 = v32 - 247;
    if ( !v45 )
    {
      v37 = JsonImplementType<__int64>::GetUnchecked(v21);
      if ( v37 < 0x8000000000000000uLL )
        goto LABEL_54;
      goto LABEL_76;
    }
    if ( v45 != 1 )
      goto LABEL_76;
    v46 = JsonImplementType<double>::GetUnchecked(v21);
    if ( v46 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
      || v46 >= 1.844674407370955e19 )
    {
      goto LABEL_76;
    }
    v47 = 0LL;
    if ( v46 >= 9.223372036854776e18 )
    {
      v46 = v46 - 9.223372036854776e18;
      if ( v46 < 9.223372036854776e18 )
        v47 = 0x8000000000000000uLL;
    }
    v37 = v47 + (unsigned int)(int)v46;
LABEL_54:
    if ( v37 < 0x10000 )
    {
      v40 = 0;
    }
    else
    {
LABEL_76:
      v40 = 1;
      LOWORD(v37) = 0;
    }
    if ( v40 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2B7,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v50[0]);
    *(_OWORD *)v50 = *(_OWORD *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                                  v51,
                                  (unsigned __int16)v37,
                                  0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(*(__m128i *)v50) )
    {
      LOBYTE(v55) = 1;
      HIWORD(v55) = word_180351970[*(_QWORD *)&v50[2]];
      v42 = v55;
    }
    else
    {
      LOBYTE(v56) = 0;
      HIWORD(v56) = v41;
      v42 = v56;
    }
    if ( !(_BYTE)v42 )
    {
      LOBYTE(v50[2]) = 1;
      pExceptionObject = &std::exception::`vftable';
      *(_QWORD *)v50 = "ScenarioDbObjectType::_from_integral: invalid argument";
      v53 = 0LL;
      o___std_exception_copy_0(v50, &v53);
      pExceptionObject = &std::logic_error::`vftable';
      throw (std::runtime_error *)&pExceptionObject;
    }
    *(_WORD *)a3 = HIWORD(v42);
    goto LABEL_50;
  }
LABEL_38:
  if ( !a5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2A9,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v50[0]);
}
