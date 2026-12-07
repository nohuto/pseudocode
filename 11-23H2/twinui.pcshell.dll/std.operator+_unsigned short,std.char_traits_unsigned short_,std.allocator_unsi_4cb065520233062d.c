/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@G@Z
 * Callers:
 *     _anonymous_namespace_::TruncateDisplayName
 * Callees:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 */

_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax

  std::wstring::push_back((void **)a2, 8230LL);
  *a1 = 0LL;
  result = a1;
  a1[2] = 0LL;
  a1[3] = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *((_OWORD *)a1 + 1) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  *(_QWORD *)(a2 + 24) = 7LL;
  return result;
}
