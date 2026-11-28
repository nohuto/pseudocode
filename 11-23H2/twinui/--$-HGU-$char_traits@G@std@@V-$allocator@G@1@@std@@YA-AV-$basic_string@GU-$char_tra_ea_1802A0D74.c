/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1802A0D74
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802A6AD0 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800430F0 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180229100 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1802A7220 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1802A7308 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator+<unsigned short>(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  _WORD *v5; // rax

  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  v4 = *(_QWORD *)(a2 + 16) + std::char_traits<unsigned short>::length(L";");
  if ( v4 != 7 && std::wstring::_Grow(a1, v4, 1) )
  {
    if ( *(_QWORD *)(a1 + 24) < 8uLL )
      v5 = (_WORD *)a1;
    else
      v5 = *(_WORD **)a1;
    *(_QWORD *)(a1 + 16) = 0LL;
    *v5 = 0;
  }
  std::wstring::append(a1, a2, 0LL, -1LL);
  std::wstring::append(a1, L";");
  return a1;
}
