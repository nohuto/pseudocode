/*
 * XREFs of ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$vector@GV?$allocator@G@std@@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?transform@?$collate@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
        __int64 *a1,
        __int64 a2,
        const void *a3,
        __int64 a4)
{
  __int64 v6; // rax
  __int64 v8; // [rsp+28h] [rbp-60h] BYREF
  __int64 v9; // [rsp+30h] [rbp-58h]
  __int64 v10; // [rsp+40h] [rbp-48h]
  _BYTE v11[32]; // [rsp+48h] [rbp-40h] BYREF

  v10 = a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != (const void *)a4 )
  {
    std::vector<unsigned short>::vector<unsigned short>((__int64)&v8, a3, a4);
    std::ctype<unsigned short>::tolower(a1[1], v8, v8 + 2 * ((v9 - v8) >> 1));
    v6 = std::collate<unsigned short>::transform(*a1, (__int64)v11, v8, v8 + 2 * ((v9 - v8) >> 1));
    std::wstring::operator=((_OWORD *)a2, v6);
    std::wstring::_Tidy_deallocate((__int64)v11);
    std::vector<unsigned short>::_Tidy((__int64)&v8);
  }
  return a2;
}
