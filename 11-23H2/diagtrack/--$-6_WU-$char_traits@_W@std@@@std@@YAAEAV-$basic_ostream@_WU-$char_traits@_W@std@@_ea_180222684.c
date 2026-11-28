/*
 * XREFs of ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x180222684
 * Callers:
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x180228FAC (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z @ 0x180018C64 (--0sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800AE920 (--1locale@std@@QEAA@XZ.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x1800B01E0 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ??1sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@XZ @ 0x18010F888 (--1sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::operator<<<wchar_t,std::char_traits<wchar_t>>(__int64 a1, _BYTE *a2)
{
  _BYTE *v2; // r13
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int16 v8; // ax
  __int64 v9; // r8
  __int64 v10; // r12
  unsigned __int16 v11; // ax
  __int64 v12; // r12
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  bool v15; // cl
  int v16; // eax
  __int64 v17; // r14
  unsigned __int16 v18; // ax
  __int64 v20; // [rsp+20h] [rbp-58h] BYREF
  char v21; // [rsp+28h] [rbp-50h]
  _BYTE v22[72]; // [rsp+30h] [rbp-48h] BYREF
  struct std::_Facet_base *v24; // [rsp+98h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) <= v5 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) - v5;
  }
  std::wostream::sentry::sentry((__int64)&v20, v3);
  if ( v21 )
  {
    try
    {
      v7 = std::ios_base::getloc(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v22);
      v24 = std::use_facet<std::ctype<wchar_t>>(v7);
      std::locale::~locale((std::locale *)v22);
      v8 = std::ios_base::flags((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)));
    }
    catch ( ... )
    {
      LOBYTE(v9) = 1;
      std::wios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v9);
      v3 = a1;
      v4 = 0;
      goto LABEL_24;
    }
    if ( (v8 & 0x1C0) != 0x40 )
    {
      while ( 1 )
      {
        if ( v6 <= 0 )
          goto LABEL_13;
        v10 = std::wios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
        v11 = std::wios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
        if ( (unsigned __int16)std::wstreambuf::sputc(v10, v11) == 0xFFFF )
          break;
        --v6;
      }
      v4 = 4;
    }
LABEL_13:
    while ( !v4 )
    {
      if ( v5 <= 0 )
      {
        while ( v6 > 0 )
        {
          v17 = std::wios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v18 = std::wios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          if ( (unsigned __int16)std::wstreambuf::sputc(v17, v18) == 0xFFFF )
          {
            v4 = 4;
            goto LABEL_22;
          }
          --v6;
        }
        break;
      }
      v12 = std::wios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
      LOBYTE(v13) = *v2;
      v14 = std::ctype<wchar_t>::widen(v24, v13);
      v15 = (unsigned __int16)std::wstreambuf::sputc(v12, v14) == 0xFFFF;
      --v5;
      ++v2;
      v16 = 4;
      if ( !v15 )
        v16 = 0;
      v4 = v16;
    }
LABEL_22:
    std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)), 0LL);
  }
  else
  {
    v4 = 4;
  }
LABEL_24:
  std::wios::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  std::wostream::sentry::~sentry(&v20);
  return v3;
}
