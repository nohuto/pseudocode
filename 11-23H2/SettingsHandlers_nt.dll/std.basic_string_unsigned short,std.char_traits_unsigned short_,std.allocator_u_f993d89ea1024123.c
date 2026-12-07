/*
 * XREFs of ??A?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAG_K@Z
 * Callers:
 *     ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::operator[](_QWORD *a1)
{
  if ( a1[3] >= 8uLL )
  {
    return (_QWORD *)*a1;
  }
  return a1;
}
