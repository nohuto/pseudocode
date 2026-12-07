/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::operator+<unsigned short>(__int64 *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rax
  _WORD *v5; // rax

  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  v4 = a2[2] + std::char_traits<unsigned short>::length(L";");
  if ( v4 != 7 && std::wstring::_Grow(a1, v4, 1) )
  {
    if ( (unsigned __int64)a1[3] < 8 )
    {
      v5 = a1;
    }
    else
    {
      v5 = (_WORD *)*a1;
    }
    a1[2] = 0LL;
    *v5 = 0;
  }
  std::wstring::append(a1, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::append(a1, L";");
  return a1;
}
