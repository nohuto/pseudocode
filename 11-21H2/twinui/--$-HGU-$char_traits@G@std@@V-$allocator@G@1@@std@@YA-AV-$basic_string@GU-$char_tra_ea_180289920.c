/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180289920
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x18028F9F4 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18001F840 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001FC1C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18017F320 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18017F408 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rax
  _WORD *v5; // rax

  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  v4 = a2[2] + std::char_traits<unsigned short>::length(L";");
  if ( v4 != 7 && std::wstring::_Grow(a1, v4, 1) )
  {
    if ( a1[3] < 8uLL )
      v5 = a1;
    else
      v5 = (_WORD *)*a1;
    a1[2] = 0LL;
    *v5 = 0;
  }
  std::wstring::append(a1, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::append((__int64)a1, L";");
  return a1;
}
