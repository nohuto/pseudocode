/*
 * XREFs of ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x180028550
 * Callers:
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800229D0 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026DC0 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180028B40 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180092440 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18002BA20 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x180030940 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180031AB0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Reallocate_exactly@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18014A77C (-_Reallocate_exactly@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diag.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18025156C (--$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@-$vector@UPropertyKey@Diagnostics@Mi.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // r9
  unsigned int v6; // ebx
  int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // esi
  unsigned int i; // edx
  __int64 v12; // r9
  const wchar_t *v13; // rax
  __int64 v14; // r10
  char v15; // al
  __int64 v16; // r12
  __int64 v17; // rdx
  unsigned int *v18; // rcx
  __int64 v19; // r9
  unsigned int *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  unsigned int *v24; // rdx
  unsigned __int64 v25; // rdx
  unsigned __int64 result; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned int *v29; // r8
  __int64 v30; // r8
  int v31; // r10d
  __int64 v32; // rdx
  unsigned int *v33; // r9
  __int64 v34; // r13
  __int64 v35; // rdx
  __int64 v36; // r8
  unsigned int *v37; // r9
  __int64 v38; // rcx
  unsigned int *v39; // r9
  __int64 v40; // r14
  __int128 v41; // xmm6
  __int128 v42; // xmm7
  __int64 v43; // rdx
  __int64 v44; // rsi
  unsigned __int64 v45; // rbx
  __int64 v46; // r15
  __int64 v47; // r8
  const void *v48; // rcx
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rbx
  unsigned __int64 v51; // rdx
  const void *v52; // r9
  size_t v53; // rbx
  unsigned int *v54; // rax
  int v55; // [rsp+28h] [rbp-69h]
  __int64 v56; // [rsp+28h] [rbp-69h]
  __int128 v57; // [rsp+38h] [rbp-59h]
  __int128 v59; // [rsp+58h] [rbp-39h] BYREF
  __int128 v60; // [rsp+68h] [rbp-29h]
  __int128 v61; // [rsp+78h] [rbp-19h] BYREF
  __int128 v62; // [rsp+88h] [rbp-9h]
  __int64 v63; // [rsp+98h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v5 = *(unsigned int *)(a2 + 8);
  v6 = 0;
  v7 = *((_DWORD *)a1 + 2);
  if ( v7 )
  {
    v8 = *a1;
    if ( *(_BYTE *)(v8 + 4 * v5 + 7) >= 0xFEu )
    {
      v9 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v8 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
      v10 = *(_DWORD *)(v8 + 4 * v5 + 8);
      if ( (_DWORD)v9 != v10 )
      {
        for ( i = *(_DWORD *)(v8 + 4 * v9); ; i = *(_DWORD *)(v8 + 4LL * i) )
        {
          if ( *(_BYTE *)(v8 + 4LL * i + 7) != 0xFD && (*(_DWORD *)(v8 + 4LL * i + 4) & 0xFFFFFF) == 2LL )
          {
            v12 = 2LL;
            v13 = L"ps";
            v14 = v8 + 12 + 4LL * i - (_QWORD)L"ps";
            while ( *(const wchar_t *)((char *)v13 + v14) >= *v13 && *(const wchar_t *)((char *)v13 + v14) <= *v13 )
            {
              if ( v12 == 1 )
              {
                v6 = i;
                if ( !i )
                  goto LABEL_17;
                v15 = 0;
                goto LABEL_18;
              }
              --v12;
              ++v13;
            }
          }
          if ( i == v10 )
            break;
        }
      }
    }
  }
LABEL_17:
  v15 = 1;
LABEL_18:
  if ( v15 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x398,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v55);
  v16 = v6;
  v17 = *a1;
  if ( *(_BYTE *)(*a1 + 4LL * v6 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x399,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v55);
  if ( v7 )
  {
    v18 = (unsigned int *)(v17 + 4LL * *(unsigned int *)(v17 + 4LL * v6 + 8));
    do
    {
      v19 = *v18;
      v18 = (unsigned int *)(v17 + 4 * v19);
    }
    while ( *((_BYTE *)v18 + 7) == 0xFD );
    v20 = (unsigned int *)(v17 + 4LL * (v6 + ((2 * (*(_DWORD *)(v17 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v21 = *v20;
      v20 = (unsigned int *)(v17 + 4 * v21);
    }
    while ( *((_BYTE *)v20 + 7) == 0xFD );
  }
  else
  {
    LODWORD(v19) = 0;
    LODWORD(v21) = 0;
  }
  LODWORD(v56) = (_DWORD)a1;
  v22 = 0LL;
  v23 = (unsigned int)v21;
  while ( (_DWORD)v21 != (_DWORD)v19 )
  {
    ++v22;
    v24 = (unsigned int *)(*a1 + 4 * v23);
    do
    {
      v21 = *v24;
      v24 = (unsigned int *)(*a1 + 4 * v21);
    }
    while ( *((_BYTE *)v24 + 7) == 0xFD );
    v23 = (unsigned int)v21;
  }
  v25 = v22 - 0x3333333333333333LL * ((__int64)(a3[1] - *a3) >> 3);
  result = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a3[2] - *a3) >> 3);
  if ( v25 > result )
  {
    if ( v25 > 0x666666666666666LL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(0xCCCCCCCCCCCCCCCDuLL);
    result = std::vector<Microsoft::Diagnostics::PropertyKey>::_Reallocate_exactly(a3);
  }
  LODWORD(v27) = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v28 = *a1;
    if ( *(_BYTE *)(*a1 + 4LL * v6 + 7) >= 0xFEu )
    {
      result = v6 + ((2 * (*(_DWORD *)(v28 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
      v29 = (unsigned int *)(v28 + 4 * result);
      do
      {
        v27 = *v29;
        v29 = (unsigned int *)(v28 + 4 * v27);
      }
      while ( *((_BYTE *)v29 + 7) == 0xFD );
    }
  }
  while ( 1 )
  {
    LODWORD(v30) = 0;
    v31 = *((_DWORD *)a1 + 2);
    if ( v31 )
    {
      v32 = *a1;
      if ( *(_BYTE *)(*a1 + 4 * v16 + 7) >= 0xFEu )
      {
        result = *(unsigned int *)(v32 + 4 * v16 + 8);
        v33 = (unsigned int *)(v32 + 4 * result);
        do
        {
          v30 = *v33;
          v33 = (unsigned int *)(v32 + 4 * v30);
        }
        while ( *((_BYTE *)v33 + 7) == 0xFD );
      }
    }
    if ( (_DWORD)v27 == (_DWORD)v30 )
      break;
    v34 = (unsigned int)v27;
    v35 = *a1;
    if ( *(_BYTE *)(*a1 + 4LL * (unsigned int)v27 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3A0,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v56);
    *(_QWORD *)&v61 = 0LL;
    *(_QWORD *)&v62 = 0LL;
    *((_QWORD *)&v62 + 1) = 7LL;
    v36 = -1LL;
    v63 = -1LL;
    if ( v31 )
    {
      v37 = (unsigned int *)(v35
                           + 4LL
                           * ((unsigned int)v27
                            + ((2 * (*(_DWORD *)(v35 + 4LL * (unsigned int)v27 + 4) & 0xFFFFFFu) + 15) >> 2)));
      do
      {
        v38 = *v37;
        v37 = (unsigned int *)(v35 + 4 * v38);
      }
      while ( *((_BYTE *)v37 + 7) == 0xFD );
      v39 = (unsigned int *)(v35 + 4LL * *(unsigned int *)(v35 + 4 * v34 + 8));
      do
      {
        v40 = *v39;
        v39 = (unsigned int *)(v35 + 4 * v40);
      }
      while ( *((_BYTE *)v39 + 7) == 0xFD );
    }
    else
    {
      v38 = 0LL;
      LODWORD(v40) = 0;
    }
    v41 = v62;
    v42 = v61;
    while ( (_DWORD)v38 != (_DWORD)v40 )
    {
      v56 = v38;
      v44 = *a1 + 4 * v38;
      v45 = *(_DWORD *)(v44 + 4) & 0xFFFFFF;
      v59 = *(_OWORD *)&off_1803716D8;
      v46 = 3LL;
      if ( v45 <= 3 )
        v46 = (unsigned int)v45;
      if ( (unsigned int)_o__wcsnicmp(v44 + 12, L"sen", (unsigned int)v46) || (_DWORD)v45 != DWORD2(v59) )
      {
        v59 = *(_OWORD *)&off_180371758;
        if ( (unsigned int)_o__wcsnicmp(v44 + 12, L"sei", v46) || (_DWORD)v45 != DWORD2(v59) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3B4,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            v56);
        *(_QWORD *)&v59 = 0LL;
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v44, &v59) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3AF,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v56);
        v36 = v59;
        v63 = v59;
      }
      else
      {
        if ( *(_BYTE *)(v44 + 7) == 0xF5 )
        {
          v48 = (const void *)(v44 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v44 + 4) & 0xFFFFFF) + 15) >> 2));
          *(_QWORD *)&v57 = v48;
          v49 = (unsigned __int64)*(unsigned int *)(v44 + 8) >> 1;
          *((_QWORD *)&v57 + 1) = v49;
          v59 = v57;
          LOBYTE(v47) = 0;
          v50 = v49;
          v51 = v49;
          v52 = v48;
        }
        else
        {
          v52 = 0LL;
          v51 = 0LL;
          LOBYTE(v47) = 1;
          v49 = 0LL;
          v50 = 0LL;
          v48 = 0LL;
        }
        if ( (_BYTE)v47 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3A9,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v56);
        *(_QWORD *)&v59 = 0LL;
        *(_QWORD *)&v60 = 0LL;
        *((_QWORD *)&v60 + 1) = 7LL;
        if ( v49 > 7 )
        {
          std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(&v59, v51, v47, v52);
        }
        else
        {
          *(_QWORD *)&v60 = v51;
          v53 = 2 * v50;
          memmove_0(&v59, v48, v53);
          *(_WORD *)((char *)&v59 + v53) = 0;
        }
        std::wstring::_Tidy_deallocate(&v61);
        v42 = v59;
        v61 = v59;
        v41 = v60;
        v62 = v60;
        v36 = v63;
      }
      v54 = (unsigned int *)(*a1 + 4 * v56);
      do
      {
        v38 = *v54;
        v54 = (unsigned int *)(*a1 + 4 * v38);
      }
      while ( *((_BYTE *)v54 + 7) == 0xFD );
    }
    v43 = a3[1];
    if ( v43 == a3[2] )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<Microsoft::Diagnostics::PropertyKey>(
        a3,
        v43,
        &v61);
    }
    else
    {
      *(_OWORD *)v43 = v42;
      *(_OWORD *)(v43 + 16) = v41;
      *(_QWORD *)&v62 = 0LL;
      *((_QWORD *)&v62 + 1) = 7LL;
      LOWORD(v61) = 0;
      *(_QWORD *)(v43 + 32) = v36;
      a3[1] += 40LL;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v61);
    result = *a1 + 4 * v34;
    do
    {
      v27 = *(unsigned int *)result;
      result = *a1 + 4 * v27;
    }
    while ( *(_BYTE *)(result + 7) == 0xFD );
  }
  return result;
}
