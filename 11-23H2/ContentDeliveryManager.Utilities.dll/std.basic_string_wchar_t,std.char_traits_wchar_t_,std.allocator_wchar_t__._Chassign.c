/*
 * XREFs of ?_Chassign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0_W@Z
 * Callers:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 * Callees:
 *     wmemset
 */

wchar_t *__fastcall std::wstring::_Chassign(_QWORD *a1, __int64 a2, size_t a3, wchar_t a4)
{
  wchar_t *result; // rax

  if ( a3 == 1 )
  {
    if ( a1[3] >= 8uLL )
    {
      a1 = (_QWORD *)*a1;
    }
    *((_WORD *)a1 + a2) = a4;
  }
  else
  {
    if ( a1[3] >= 8uLL )
    {
      a1 = (_QWORD *)*a1;
    }
    return wmemset((wchar_t *)a1 + a2, a4, a3);
  }
  return result;
}
