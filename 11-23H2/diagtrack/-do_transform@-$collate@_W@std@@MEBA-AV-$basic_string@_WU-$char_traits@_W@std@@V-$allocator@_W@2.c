/*
 * XREFs of ?do_transform@?$collate@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEB_W0@Z @ 0x1801E1F00
 * Callers:
 *     <none>
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180020D50 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??A?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180020F80 (--A-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::collate<wchar_t>::do_transform(
        const _Collvec *a1,
        _QWORD *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  char *v10; // rax
  wchar_t *v11; // r10

  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v8 = a4 - a3;
  do
  {
    if ( !v8 )
      break;
    std::wstring::resize(a2, v8);
    std::wstring::operator[](a2, 0LL);
    v10 = std::wstring::operator[](a2, v9);
    v8 = _Wcsxfrm((wchar_t *)v10, v11, a3, a4, a1 + 1);
  }
  while ( v8 > a2[2] );
  std::wstring::resize(a2, v8);
  return a2;
}
