/*
 * XREFs of ??0?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 * Callers:
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z
 *     ?splitDelimitedString@DataModel@SystemSettings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@G@Z
 * Callees:
 *     ?_Init@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@IEAAXPEBG_KH@Z
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::basic_istringstream<unsigned short>::basic_istringstream<unsigned short>(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // r8

  *a1 = &std::basic_istringstream<unsigned short>::`vbtable';
  std::basic_ios<unsigned short>::basic_ios<unsigned short>((__int64)(a1 + 18));
  std::basic_istream<unsigned short>::basic_istream<unsigned short>((__int64)a1, (__int64)(a1 + 2), 0LL, 0LL);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_istringstream<unsigned short>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 144;
  std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>((__int64)(a1 + 2));
  a1[2] = &std::basic_stringbuf<unsigned short>::`vftable';
  v4 = a2[2];
  if ( a2[3] >= 8uLL )
  {
    a2 = (_QWORD *)*a2;
  }
  std::basic_stringbuf<unsigned short>::_Init((__int64)(a1 + 2), a2, v4, 2);
  return a1;
}
