/*
 * XREFs of ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??A?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAG_K@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::collate<unsigned short>::do_transform(
        const _Collvec *a1,
        _QWORD *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  size_t v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rax
  wchar_t *v11; // rax
  wchar_t *v12; // rdx

  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v8 = a4 - a3;
  do
  {
    if ( !v8 )
    {
      break;
    }
    std::wstring::resize(a2, (_BYTE *)v8, (__int64)a3);
    v10 = std::wstring::operator[](a2, v9);
    v11 = (wchar_t *)std::wstring::operator[](a2, (__int64)v10 + 2 * a2[2]);
    v8 = _Wcsxfrm(v11, v12, a3, a4, a1 + 1);
  }
  while ( v8 > a2[2] );
  std::wstring::resize(a2, (_BYTE *)v8, (__int64)a3);
  return a2;
}
