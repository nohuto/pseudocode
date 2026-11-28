/*
 * XREFs of ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x1802FB3A0
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1802FB6A0 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180021380 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$copy@PEA_WV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@PEA_W0V10@@Z @ 0x1802FB248 (--$copy@PEA_WV-$back_insert_iterator@V-$vector@_WV-$allocator@_W@std@@@std@@@std@@@std@@YA-AV-$b.c)
 *     ??$copy@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@V?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V10@@Z @ 0x1802FB2BC (--$copy@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V-$back_insert_iterator@V-$vector@.c)
 *     ?_Reallocate_exactly@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x1802FE3B0 (-_Reallocate_exactly@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 *     ?push_back@?$vector@_WV?$allocator@_W@std@@@std@@QEAAX$$QEA_W@Z @ 0x1802FE430 (-push_back@-$vector@_WV-$allocator@_W@std@@@std@@QEAAX$$QEA_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock(
        _QWORD *a1,
        char *a2,
        unsigned __int16 **a3,
        __int64 a4)
{
  __int64 v7; // rcx
  bool v8; // dl
  bool i; // zf
  unsigned int v10; // r15d
  unsigned __int16 *v11; // r13
  unsigned __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // r8
  char *v15; // r14
  int v16; // eax
  char *v17; // rcx
  char *v18; // r11
  _WORD *v19; // r11
  __int64 v21; // [rsp+28h] [rbp-18h]
  __int64 v22; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v24; // [rsp+88h] [rbp+48h] BYREF
  _WORD **v25; // [rsp+98h] [rbp+58h]

  v25 = (_WORD **)a4;
  if ( !a2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6E8,
      (int)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x80070057LL,
      0);
  LODWORD(v7) = 0;
  v8 = *(_WORD *)a2 == 0;
  for ( i = *((_WORD *)a2 + 1) == 0; !v8 || !i; i = *(_WORD *)&a2[2 * v7 + 2] == 0 )
  {
    v7 = (unsigned int)(v7 + 1);
    v8 = *(_WORD *)&a2[2 * v7] == 0;
  }
  v10 = v7 + 2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v11 = a3[1];
  v21 = (unsigned int)(v7 + 2);
  v12 = (unsigned __int64)v11 + v21 + *(_QWORD *)(a4 + 8) + 2;
  if ( v12 )
  {
    if ( v12 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<wchar_t>::_Reallocate_exactly(a1);
  }
  LODWORD(v13) = 0;
  while ( (unsigned int)v13 < v10 )
  {
    v14 = 2LL * (unsigned int)v13;
    v24 = v14;
    v15 = &a2[v14];
    if ( &a2[v14] )
    {
      v16 = wcsnlen((const wchar_t *)&a2[v14], v10 - (unsigned int)v13);
      v14 = v24;
    }
    else
    {
      v16 = 0;
    }
    if ( !v16 )
      break;
    v17 = v15;
    v13 = (unsigned int)(v16 + 1 + v13);
    v18 = &a2[2 * v13];
    if ( v15 != v18 )
    {
      do
      {
        if ( *(_WORD *)v17 == 61 )
          break;
        v17 += 2;
      }
      while ( v17 != v18 );
    }
    if ( (int)std::_Traits_compare<std::char_traits<wchar_t>>(
                (__int64)v15,
                (unsigned int)((&v17[-v14] - a2) >> 1),
                *a3,
                _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]) > 0 )
    {
      std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
        &v24,
        *a3,
        &(*a3)[(_QWORD)v11],
        (__int64)a1);
      LOWORD(v24) = 61;
      std::vector<wchar_t>::push_back(a1, &v24);
      std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
        &v24,
        *v25,
        &(*v25)[(_QWORD)v25[1]],
        (__int64)a1);
      LOWORD(v24) = 0;
      std::vector<wchar_t>::push_back(a1, &v24);
      std::copy<wchar_t *,std::back_insert_iterator<std::vector<wchar_t>>>(&v24, v15, &a2[2 * v21], (__int64)a1);
      return a1;
    }
    std::copy<wchar_t *,std::back_insert_iterator<std::vector<wchar_t>>>(&v22, v15, v19, (__int64)a1);
  }
  std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
    &v24,
    *a3,
    &(*a3)[(_QWORD)v11],
    (__int64)a1);
  LOWORD(v24) = 61;
  std::vector<wchar_t>::push_back(a1, &v24);
  std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
    &v24,
    *v25,
    &(*v25)[(_QWORD)v25[1]],
    (__int64)a1);
  LOWORD(v24) = 0;
  std::vector<wchar_t>::push_back(a1, &v24);
  LOWORD(v24) = 0;
  std::vector<wchar_t>::push_back(a1, &v24);
  return a1;
}
