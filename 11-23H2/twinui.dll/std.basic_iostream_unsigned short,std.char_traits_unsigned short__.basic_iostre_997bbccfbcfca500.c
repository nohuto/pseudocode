/*
 * XREFs of ??0?$basic_iostream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@@Z
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z
 * Callees:
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::basic_iostream<unsigned short>::basic_iostream<unsigned short>(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx

  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_istream<unsigned short>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 24;
  a1[1] = 0LL;
  std::basic_ios<unsigned short>::init((std::ios_base *)((char *)a1 + *(int *)(*a1 + 4LL)), a2);
  *(_QWORD *)((char *)a1 + *(int *)(a1[2] + 4LL) + 16) = &std::basic_ostream<unsigned short>::`vftable';
  v3 = *(int *)(a1[2] + 4LL);
  *(_DWORD *)((char *)a1 + v3 + 12) = v3 - 16;
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_iostream<unsigned short>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 32;
  return a1;
}
