/*
 * XREFs of ?DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAUScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@@Z @ 0x1800931F0
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180092440 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800946C0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800228F4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180094030 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800E9898 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _o___std_exception_copy_0 @ 0x1801698E2 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        char a5)
{
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // ebp
  __int64 v10; // rax
  unsigned int i; // r10d
  unsigned __int16 *v12; // r8
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int64 v15; // rdx
  unsigned int *v16; // r8
  __int64 v17; // rcx
  unsigned int *v18; // r8
  __int64 v19; // r14
  __int64 v20; // r8
  __int64 v21; // rbx
  unsigned __int64 v22; // rbp
  __int64 v23; // r12
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // eax
  int v32; // ecx
  unsigned __int64 v33; // rax
  int v34; // ecx
  int v35; // ecx
  unsigned __int64 v36; // rax
  int v37; // eax
  int v38; // ecx
  unsigned __int64 v39; // rax
  int v40; // ecx
  int v41; // ecx
  unsigned __int64 v42; // rax
  char v43; // al
  char v44; // dl
  int v45; // eax
  unsigned int *v46; // rax
  int v47; // eax
  unsigned __int64 v48; // rax
  int v49; // eax
  double v50; // xmm0_8
  unsigned __int64 v51; // rcx
  double Unchecked; // xmm0_8
  unsigned __int64 v53; // rcx
  int v54[4]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v55[16]; // [rsp+30h] [rbp-78h] BYREF
  void **pExceptionObject; // [rsp+40h] [rbp-68h] BYREF
  __int128 v57; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  int v59; // [rsp+B0h] [rbp+8h]
  unsigned __int16 v60; // [rsp+B8h] [rbp+10h]

  *(_OWORD *)v54 = *a4;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v7 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_17;
  v8 = *a1;
  if ( *(_BYTE *)(v8 + 4 * v7 + 7) < 0xFEu )
    goto LABEL_17;
  v9 = *(_DWORD *)(v8 + 4 * v7 + 8);
  v10 = (unsigned int)v7 + ((2 * (*(_DWORD *)(v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v10 == v9 )
    goto LABEL_17;
  for ( i = *(_DWORD *)(v8 + 4 * v10); ; i = *(_DWORD *)(v8 + 4LL * i) )
  {
    if ( *(_BYTE *)(v8 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v8 + 4LL * i + 4) & 0xFFFFFF) != *(_QWORD *)&v54[2] )
      goto LABEL_14;
    v12 = *(unsigned __int16 **)v54;
    v13 = *(_QWORD *)&v54[2];
    if ( !*(_QWORD *)&v54[2] )
      break;
    while ( 1 )
    {
      v14 = *(unsigned __int16 *)((char *)v12 + v8 + 12 + 4LL * i - *(_QWORD *)v54);
      if ( v14 < *v12 || v14 > *v12 )
        break;
      if ( v13 == 1 )
        goto LABEL_16;
      --v13;
      ++v12;
    }
LABEL_14:
    if ( i == v9 )
      goto LABEL_17;
  }
LABEL_16:
  if ( i )
  {
    v15 = v8;
    if ( *(_BYTE *)(v8 + 4LL * i + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x349,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v54[0]);
    v16 = (unsigned int *)(v8 + 4LL * (i + ((2 * (*(_DWORD *)(v8 + 4LL * i + 4) & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v17 = *v16;
      v16 = (unsigned int *)(v15 + 4 * v17);
    }
    while ( *((_BYTE *)v16 + 7) == 0xFD );
    v18 = (unsigned int *)(v15 + 4LL * *(unsigned int *)(v15 + 4LL * i + 8));
    do
    {
      v19 = *v18;
      v18 = (unsigned int *)(v15 + 4 * v19);
    }
    while ( *((_BYTE *)v18 + 7) == 0xFD );
    while ( 1 )
    {
      if ( (_DWORD)v17 == (_DWORD)v19 )
        return;
      v20 = 2LL;
      v21 = *a1 + 4 * v17;
      v22 = *(_DWORD *)(v21 + 4) & 0xFFFFFF;
      v23 = (unsigned int)v17;
      *(_OWORD *)v54 = *(_OWORD *)&off_180373048;
      if ( v22 <= 2 )
        v20 = (unsigned int)v22;
      if ( (unsigned int)_o__wcsnicmp(v21 + 12, L"ty", v20) || (_DWORD)v22 != v54[2] )
      {
        v27 = 1LL;
        *(_OWORD *)v54 = *(_OWORD *)&off_180373058;
        if ( v22 <= 1 )
          v27 = v22;
        if ( (unsigned int)_o__wcsnicmp(v21 + 12, L"h", v27) || (_DWORD)v22 != v54[2] )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x35A,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            v54[0]);
        v31 = *(unsigned __int8 *)(v21 + 7);
        if ( v31 == 246 )
        {
          v32 = *(_DWORD *)(v21 + 8);
          v33 = (2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v32 == 8 )
          {
            v36 = *(_QWORD *)(v21 + 4 * v33);
          }
          else
          {
            v34 = v32 - 1;
            if ( v34 )
            {
              v35 = v34 - 1;
              if ( v35 )
              {
                if ( v35 == 2 )
                  v36 = *(unsigned int *)(v21 + 4 * v33);
                else
                  v36 = 0LL;
              }
              else
              {
                v36 = *(unsigned __int16 *)(v21 + 4 * v33);
              }
            }
            else
            {
              v36 = *(unsigned __int8 *)(v21 + 4 * v33);
            }
          }
          goto LABEL_47;
        }
        v47 = v31 - 247;
        if ( v47 )
        {
          if ( v47 == 1 )
          {
            Unchecked = JsonImplementType<double>::GetUnchecked(v21, v28, v29, v30);
            if ( Unchecked >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
              && Unchecked < 1.844674407370955e19 )
            {
              v53 = 0LL;
              if ( Unchecked >= 9.223372036854776e18 )
              {
                Unchecked = Unchecked - 9.223372036854776e18;
                if ( Unchecked < 9.223372036854776e18 )
                  v53 = 0x8000000000000000uLL;
              }
              v36 = v53 + (unsigned int)(int)Unchecked;
LABEL_47:
              *(_QWORD *)(a3 + 8) = v36;
              goto LABEL_48;
            }
          }
LABEL_73:
          v43 = 1;
          *(_QWORD *)(a3 + 8) = 0LL;
        }
        else
        {
          v48 = JsonImplementType<__int64>::GetUnchecked(v21);
          *(_QWORD *)(a3 + 8) = v48;
          if ( v48 >= 0x8000000000000000uLL )
            goto LABEL_73;
LABEL_48:
          v43 = 0;
        }
        if ( v43 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x356,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v54[0]);
        goto LABEL_59;
      }
      v37 = *(unsigned __int8 *)(v21 + 7);
      if ( v37 == 246 )
      {
        v38 = *(_DWORD *)(v21 + 8);
        v39 = (2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2;
        if ( v38 == 8 )
        {
          v42 = *(_QWORD *)(v21 + 4 * v39);
        }
        else
        {
          v40 = v38 - 1;
          if ( v40 )
          {
            v41 = v40 - 1;
            if ( v41 )
            {
              if ( v41 == 2 )
                v42 = *(unsigned int *)(v21 + 4 * v39);
              else
                v42 = 0LL;
            }
            else
            {
              v42 = *(unsigned __int16 *)(v21 + 4 * v39);
            }
          }
          else
          {
            v42 = *(unsigned __int8 *)(v21 + 4 * v39);
          }
        }
      }
      else
      {
        v49 = v37 - 247;
        if ( v49 )
        {
          if ( v49 != 1
            || (v50 = JsonImplementType<double>::GetUnchecked(v21, v24, v25, v26),
                v50 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart)
            || v50 >= 1.844674407370955e19 )
          {
LABEL_76:
            LOWORD(v42) = 0;
            v44 = 1;
            goto LABEL_54;
          }
          v51 = 0LL;
          if ( v50 >= 9.223372036854776e18 )
          {
            v50 = v50 - 9.223372036854776e18;
            if ( v50 < 9.223372036854776e18 )
              v51 = 0x8000000000000000uLL;
          }
          v42 = v51 + (unsigned int)(int)v50;
        }
        else
        {
          v42 = JsonImplementType<__int64>::GetUnchecked(v21);
          if ( v42 >= 0x8000000000000000uLL )
            goto LABEL_76;
        }
      }
      if ( v42 >= 0x10000 )
        goto LABEL_76;
      v44 = 0;
LABEL_54:
      if ( v44 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x351,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v54[0]);
      *(_OWORD *)v54 = *(_OWORD *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                                    v55,
                                    (unsigned __int16)v42,
                                    0LL);
      if ( (unsigned __int8)_mm_cvtsi128_si32(*(__m128i *)v54) )
      {
        LOBYTE(v59) = 1;
        HIWORD(v59) = word_180396440[*(_QWORD *)&v54[2]];
        v45 = v59;
      }
      else
      {
        LOBYTE(v60) = 0;
        v45 = v60;
      }
      if ( !(_BYTE)v45 )
      {
        LOBYTE(v54[2]) = 1;
        pExceptionObject = &std::exception::`vftable';
        *(_QWORD *)v54 = "ScenarioDbObjectType::_from_integral: invalid argument";
        v57 = 0LL;
        o___std_exception_copy_0(v54, &v57);
        pExceptionObject = &std::logic_error::`vftable';
        throw (std::runtime_error *)&pExceptionObject;
      }
      *(_WORD *)a3 = HIWORD(v45);
LABEL_59:
      v46 = (unsigned int *)(*a1 + 4 * v23);
      do
      {
        v17 = *v46;
        v46 = (unsigned int *)(*a1 + 4 * v17);
      }
      while ( *((_BYTE *)v46 + 7) == 0xFD );
    }
  }
LABEL_17:
  if ( !a5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x343,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v54[0]);
}
