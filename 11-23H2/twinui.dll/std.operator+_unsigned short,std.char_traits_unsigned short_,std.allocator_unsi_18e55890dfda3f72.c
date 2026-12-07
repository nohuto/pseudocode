/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 * Callers:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z
 */

_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *a1, __int64 *a2, _QWORD *a3)
{
  __int64 *v4; // rax

  if ( a3[2] <= (unsigned __int64)(a2[3] - a2[2]) || a3[3] - a3[2] < (unsigned __int64)a2[2] )
  {
    v4 = std::wstring::append(a2, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v4 = std::wstring::insert(a3, (__int64)a2, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  }
  std::wstring::wstring(a1, v4);
  return a1;
}
