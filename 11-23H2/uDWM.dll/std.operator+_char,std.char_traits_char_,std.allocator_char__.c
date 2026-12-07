/*
 * XREFs of ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z
 * Callers:
 *     ?search@Iterator@JSONInputArchive@cereal@@QEAAXPEBD@Z
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ
 * Callees:
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z
 */

_QWORD *__fastcall std::operator+<char>(_QWORD *a1, char *a2, char *a3)
{
  unsigned __int64 v4; // r9
  char *v5; // rax

  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  v5 = std::string::insert(a3, (__int64)a2, a2, v4);
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v5;
  *((_OWORD *)a1 + 1) = *((_OWORD *)v5 + 1);
  *((_QWORD *)v5 + 2) = 0LL;
  *((_QWORD *)v5 + 3) = 15LL;
  *v5 = 0;
  return a1;
}
