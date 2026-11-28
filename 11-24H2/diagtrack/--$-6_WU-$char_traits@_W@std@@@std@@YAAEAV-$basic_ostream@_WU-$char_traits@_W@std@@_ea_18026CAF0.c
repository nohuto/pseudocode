/*
 * XREFs of ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x18026CAF0
 * Callers:
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x180273C30 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z @ 0x180095488 (--0sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800A3720 (--1locale@std@@QEAA@XZ.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x1800A3A54 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ??1sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@XZ @ 0x18014B008 (--1sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ?eq_int_type@?$_WChar_traits@_W@std@@SA_NGG@Z @ 0x1801D38A0 (-eq_int_type@-$_WChar_traits@_W@std@@SA_NGG@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall std::operator<<<wchar_t,std::char_traits<wchar_t>>(__int64 a1, _BYTE *a2)
{
  _BYTE *v2; // r12
  unsigned int v4; // esi
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int16 v10; // ax
  unsigned int v11; // r13d
  __int64 v12; // rbx
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  __int16 v15; // ax
  __int64 v16; // rbx
  unsigned __int16 v17; // ax
  __int16 v18; // ax
  __int64 v20; // [rsp+20h] [rbp-58h] BYREF
  char v21; // [rsp+28h] [rbp-50h]
  _BYTE v22[72]; // [rsp+30h] [rbp-48h] BYREF
  struct std::_Facet_base *v23; // [rsp+98h] [rbp+20h]

  v2 = a2;
  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= v5 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) - v5;
  }
  std::wostream::sentry::sentry((__int64)&v20, a1);
  if ( v21 )
  {
    v7 = std::ios_base::getloc(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v22);
    v23 = std::use_facet<std::ctype<wchar_t>>(v7);
    std::locale::~locale((std::locale *)v22);
    if ( (std::ios_base::flags((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) & 0x1C0) == 0x40 )
      goto LABEL_14;
    while ( 1 )
    {
      if ( v6 <= 0 )
        goto LABEL_14;
      v8 = std::wios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
      v9 = (unsigned __int16)std::wios::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
      v10 = std::wstreambuf::sputc(v8, v9);
      if ( std::_WChar_traits<wchar_t>::eq_int_type(0xFFFF, v10) )
        break;
      --v6;
    }
    v4 = 4;
LABEL_14:
    while ( 1 )
    {
      v11 = v4;
      if ( v4 )
        break;
      if ( v5 <= 0 )
      {
        while ( v6 > 0 )
        {
          v16 = std::wios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
          v17 = std::wios::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
          v18 = std::wstreambuf::sputc(v16, v17);
          if ( std::_WChar_traits<wchar_t>::eq_int_type(0xFFFF, v18) )
          {
            v4 = 4;
            goto LABEL_21;
          }
          --v6;
        }
        break;
      }
      v12 = std::wios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
      LOBYTE(v13) = *v2;
      v14 = std::ctype<wchar_t>::widen(v23, v13);
      v15 = std::wstreambuf::sputc(v12, v14);
      --v5;
      ++v2;
      v4 = 4;
      if ( !std::_WChar_traits<wchar_t>::eq_int_type(0xFFFF, v15) )
        v4 = v11;
    }
LABEL_21:
    std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), 0LL);
  }
  else
  {
    v4 = 4;
  }
  std::wios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v4, 0LL);
  std::wostream::sentry::~sentry(&v20);
  return a1;
}
