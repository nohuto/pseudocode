/*
 * XREFs of ?rfind@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x180139284
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180070C94 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ClearWatsonCrashRequestForAgent@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180211EF4 (-ClearWatsonCrashRequestForAgent@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAXV-$basic_st.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x18004A3A0 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

__int64 __fastcall std::wstring_view::rfind(_QWORD *a1, unsigned __int16 *a2)
{
  __int64 v2; // r10
  unsigned __int64 v4; // r11
  unsigned __int64 v6; // rcx
  _WORD *v7; // rbx
  unsigned __int16 v8; // si
  __int64 v9; // rcx
  __int64 v10; // rax
  _WORD *i; // rcx

  v2 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v6 = a1[1];
  v7 = (_WORD *)*a1;
  if ( v4 )
  {
    if ( v4 <= v6 )
    {
      v8 = *a2;
      v9 = v6 - v4;
      v10 = -1LL;
      if ( v9 != -1 )
        v10 = v9;
      for ( i = &v7[v10]; *i != v8 || (unsigned int)std::_WChar_traits<wchar_t>::compare((__int64)i, a2, v4); --i )
      {
        if ( i == v7 )
          return v2;
      }
      return i - v7;
    }
  }
  else if ( v6 != -1LL )
  {
    return v6;
  }
  return v2;
}
