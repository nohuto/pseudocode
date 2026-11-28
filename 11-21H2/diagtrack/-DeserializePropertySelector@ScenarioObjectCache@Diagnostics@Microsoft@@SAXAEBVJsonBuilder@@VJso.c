/*
 * XREFs of ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800390D4
 * Callers:
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180039810 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18003BDC0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180083250 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180144D60 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 * Callees:
 *     ?_Reallocate_exactly@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800396EC (-_Reallocate_exactly@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diag.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003D860 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800614B0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800B4450 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802430F8 (--$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@-$vector@UPropertyKey@Diagnostics@Mi.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // r9
  unsigned int v5; // ebx
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // r14d
  unsigned int i; // edx
  __int64 v11; // r9
  const wchar_t *v12; // rax
  __int64 v13; // r10
  char v14; // al
  __int64 v15; // r12
  __int64 v16; // rdx
  unsigned int *v17; // rcx
  __int64 v18; // r9
  unsigned int *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  unsigned int *v23; // rdx
  unsigned __int64 v24; // rdx
  unsigned __int64 result; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  unsigned int *v28; // r8
  __int64 v29; // r8
  int v30; // r10d
  __int64 v31; // rdx
  unsigned int *v32; // r9
  __int64 v33; // r13
  __int64 v34; // rdx
  __int64 v35; // r8
  unsigned int *v36; // r9
  __int64 v37; // rcx
  unsigned int *v38; // r9
  __int64 v39; // r15
  __int128 v40; // xmm6
  __int128 v41; // xmm7
  __int64 v42; // rdx
  __int64 v43; // rsi
  unsigned __int64 v44; // rbx
  __int64 v45; // r8
  int v46; // r14d
  unsigned __int64 v47; // rax
  char v48; // cl
  unsigned __int64 v49; // rdx
  const void *v50; // r9
  __int64 v51; // rbx
  unsigned int *v52; // rax
  __int64 v54; // [rsp+38h] [rbp-59h]
  __int128 v55; // [rsp+48h] [rbp-49h]
  void *Src[2]; // [rsp+58h] [rbp-39h] BYREF
  __int128 v57; // [rsp+68h] [rbp-29h]
  __int128 v58; // [rsp+78h] [rbp-19h] BYREF
  __int128 v59; // [rsp+88h] [rbp-9h]
  __int64 v60; // [rsp+98h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v4 = *(unsigned int *)(a2 + 8);
  v5 = 0;
  v6 = *((_DWORD *)a1 + 2);
  if ( v6 )
  {
    v7 = *a1;
    if ( *(_BYTE *)(v7 + 4 * v4 + 7) >= 0xFEu )
    {
      v8 = (unsigned int)v4 + ((2 * (*(_DWORD *)(v7 + 4 * v4 + 4) & 0xFFFFFFu) + 15) >> 2);
      v9 = *(_DWORD *)(v7 + 4 * v4 + 8);
      if ( (_DWORD)v8 != v9 )
      {
        for ( i = *(_DWORD *)(v7 + 4 * v8); ; i = *(_DWORD *)(v7 + 4LL * i) )
        {
          if ( *(_BYTE *)(v7 + 4LL * i + 7) != 0xFD && (*(_DWORD *)(v7 + 4LL * i + 4) & 0xFFFFFFLL) == 2 )
          {
            v11 = 2LL;
            v12 = L"ps";
            v13 = v7 + 12 + 4LL * i - (_QWORD)L"ps";
            while ( *(const wchar_t *)((char *)v12 + v13) >= *v12 && *(const wchar_t *)((char *)v12 + v13) <= *v12 )
            {
              if ( v11 == 1 )
              {
                v5 = i;
                if ( !i )
                  goto LABEL_68;
                v14 = 0;
                goto LABEL_18;
              }
              --v11;
              ++v12;
            }
          }
          if ( i == v9 )
            break;
        }
      }
    }
  }
LABEL_68:
  v14 = 1;
LABEL_18:
  if ( v14 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2FE,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      (int)a3);
  v15 = v5;
  v16 = *a1;
  if ( *(_BYTE *)(*a1 + 4LL * v5 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2FF,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      (int)a3);
  if ( v6 )
  {
    v17 = (unsigned int *)(v16 + 4LL * *(unsigned int *)(v16 + 4LL * v5 + 8));
    do
    {
      v18 = *v17;
      v17 = (unsigned int *)(v16 + 4 * v18);
    }
    while ( *((_BYTE *)v17 + 7) == 0xFD );
    v19 = (unsigned int *)(v16 + 4LL * (v5 + ((2 * (*(_DWORD *)(v16 + 4LL * v5 + 4) & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v20 = *v19;
      v19 = (unsigned int *)(v16 + 4 * v20);
    }
    while ( *((_BYTE *)v19 + 7) == 0xFD );
  }
  else
  {
    LODWORD(v20) = 0;
    LODWORD(v18) = 0;
  }
  v21 = 0LL;
  v22 = (unsigned int)v20;
  while ( (_DWORD)v20 != (_DWORD)v18 )
  {
    ++v21;
    v23 = (unsigned int *)(*a1 + 4 * v22);
    do
    {
      v20 = *v23;
      v23 = (unsigned int *)(*a1 + 4 * v20);
    }
    while ( *((_BYTE *)v23 + 7) == 0xFD );
    v22 = (unsigned int)v20;
  }
  v24 = v21 - 0x3333333333333333LL * ((__int64)(a3[1] - *a3) >> 3);
  result = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a3[2] - *a3) >> 3);
  if ( v24 > result )
  {
    if ( v24 > 0x666666666666666LL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(0xCCCCCCCCCCCCCCCDuLL);
    result = std::vector<Microsoft::Diagnostics::PropertyKey>::_Reallocate_exactly(a3);
  }
  LODWORD(v26) = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v27 = *a1;
    if ( *(_BYTE *)(*a1 + 4LL * v5 + 7) >= 0xFEu )
    {
      result = v5 + ((2 * (*(_DWORD *)(v27 + 4LL * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
      v28 = (unsigned int *)(v27 + 4 * result);
      do
      {
        v26 = *v28;
        v28 = (unsigned int *)(v27 + 4 * v26);
      }
      while ( *((_BYTE *)v28 + 7) == 0xFD );
    }
  }
  while ( 1 )
  {
    LODWORD(v29) = 0;
    v30 = *((_DWORD *)a1 + 2);
    if ( v30 )
    {
      v31 = *a1;
      if ( *(_BYTE *)(*a1 + 4 * v15 + 7) >= 0xFEu )
      {
        result = *(unsigned int *)(v31 + 4 * v15 + 8);
        v32 = (unsigned int *)(v31 + 4 * result);
        do
        {
          v29 = *v32;
          v32 = (unsigned int *)(v31 + 4 * v29);
        }
        while ( *((_BYTE *)v32 + 7) == 0xFD );
      }
    }
    if ( (_DWORD)v26 == (_DWORD)v29 )
      break;
    v33 = (unsigned int)v26;
    v34 = *a1;
    if ( *(_BYTE *)(*a1 + 4LL * (unsigned int)v26 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x306,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)a3);
    *(_QWORD *)&v59 = 0LL;
    *((_QWORD *)&v59 + 1) = 7LL;
    LOWORD(v58) = 0;
    v35 = -1LL;
    v60 = -1LL;
    if ( v30 )
    {
      v36 = (unsigned int *)(v34
                           + 4LL
                           * ((unsigned int)v26
                            + ((2 * (*(_DWORD *)(v34 + 4LL * (unsigned int)v26 + 4) & 0xFFFFFFu) + 15) >> 2)));
      do
      {
        v37 = *v36;
        v36 = (unsigned int *)(v34 + 4 * v37);
      }
      while ( *((_BYTE *)v36 + 7) == 0xFD );
      v38 = (unsigned int *)(v34 + 4LL * *(unsigned int *)(v34 + 4 * v33 + 8));
      do
      {
        v39 = *v38;
        v38 = (unsigned int *)(v34 + 4 * v39);
      }
      while ( *((_BYTE *)v38 + 7) == 0xFD );
    }
    else
    {
      LODWORD(v39) = 0;
      v37 = 0LL;
    }
    v40 = v59;
    v41 = v58;
    while ( (_DWORD)v37 != (_DWORD)v39 )
    {
      v54 = v37;
      v43 = *a1 + 4 * v37;
      v44 = *(_DWORD *)(v43 + 4) & 0xFFFFFF;
      *(_OWORD *)Src = *(_OWORD *)&off_180332450;
      v45 = (unsigned int)v44;
      if ( v44 > 3 )
        v45 = 3LL;
      v46 = v44;
      if ( (unsigned int)_o__wcsnicmp(v43 + 12, L"sen", v45) || (_DWORD)v44 != LODWORD(Src[1]) )
      {
        *(_OWORD *)Src = *(_OWORD *)&off_180332470;
        if ( v44 > 3 )
          v44 = 3LL;
        if ( (unsigned int)_o__wcsnicmp(v43 + 12, L"sei", v44) || v46 != LODWORD(Src[1]) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x31A,
            (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            (int)a3);
        Src[0] = 0LL;
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v43, Src) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x315,
            (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            (int)a3);
        v35 = (__int64)Src[0];
        v60 = (__int64)Src[0];
      }
      else
      {
        if ( *(_BYTE *)(v43 + 7) == 0xF5 )
        {
          *(_QWORD *)&v55 = v43 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v43 + 4) & 0xFFFFFF) + 15) >> 2);
          v47 = (unsigned __int64)*(unsigned int *)(v43 + 8) >> 1;
          *((_QWORD *)&v55 + 1) = v47;
          *(_OWORD *)Src = v55;
          v48 = 0;
          v49 = v47;
          v50 = (const void *)v55;
        }
        else
        {
          v50 = 0LL;
          v49 = 0LL;
          v48 = 1;
          v47 = 0LL;
        }
        if ( v48 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x30F,
            (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            (int)a3);
        *(_QWORD *)&v57 = 0LL;
        *((_QWORD *)&v57 + 1) = 7LL;
        LOWORD(Src[0]) = 0;
        if ( v47 > 7 )
        {
          std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(Src);
        }
        else
        {
          *(_QWORD *)&v57 = v49;
          v51 = 2 * v49;
          memmove_0(Src, v50, 2 * v49);
          *(_WORD *)((char *)Src + v51) = 0;
        }
        std::wstring::_Tidy_deallocate(&v58);
        v41 = *(_OWORD *)Src;
        v58 = *(_OWORD *)Src;
        v40 = v57;
        v59 = v57;
        *(_QWORD *)&v57 = 0LL;
        *((_QWORD *)&v57 + 1) = 7LL;
        LOWORD(Src[0]) = 0;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        v35 = v60;
      }
      v52 = (unsigned int *)(*a1 + 4 * v54);
      do
      {
        v37 = *v52;
        v52 = (unsigned int *)(*a1 + 4 * v37);
      }
      while ( *((_BYTE *)v52 + 7) == 0xFD );
    }
    v42 = a3[1];
    if ( v42 == a3[2] )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<Microsoft::Diagnostics::PropertyKey>(
        a3,
        v42,
        &v58);
    }
    else
    {
      *(_OWORD *)v42 = v41;
      *(_OWORD *)(v42 + 16) = v40;
      *(_QWORD *)&v59 = 0LL;
      *((_QWORD *)&v59 + 1) = 7LL;
      LOWORD(v58) = 0;
      *(_QWORD *)(v42 + 32) = v35;
      a3[1] += 40LL;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v58);
    result = *a1 + 4 * v33;
    do
    {
      v26 = *(unsigned int *)result;
      result = *a1 + 4 * v26;
    }
    while ( *(_BYTE *)(result + 7) == 0xFD );
  }
  return result;
}
