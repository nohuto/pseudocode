/*
 * XREFs of ??$transform_primary@PEBG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEBG0@Z
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z
 * Callees:
 *     ??$?0PEBG$0A@@?$vector@GV?$allocator@G@std@@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?transform@?$collate@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall std::_Regex_traits<unsigned short>::transform_primary<unsigned short const *>(
        __int64 *a1,
        _QWORD *a2,
        const void *a3,
        __int64 a4)
{
  __int64 v6; // rax
  void *v8[4]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+48h] [rbp-40h] BYREF

  v8[3] = a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != (const void *)a4 )
  {
    std::vector<unsigned short>::vector<unsigned short>(v8, a3, a4);
    std::ctype<unsigned short>::tolower(
      a1[1],
      (__int64)v8[0],
      (__int64)v8[0] + 2 * (((char *)v8[1] - (char *)v8[0]) >> 1));
    v6 = std::collate<unsigned short>::transform(*a1, (__int64)v9);
    std::wstring::operator=(a2, v6);
    std::wstring::_Tidy_deallocate((__int64)v9);
    std::vector<unsigned short>::_Tidy((__int64)v8);
  }
  return a2;
}
