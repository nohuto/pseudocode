/*
 * XREFs of ??$transform_primary@PEBG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEBG0@Z
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z
 * Callees:
 *     ??$?0PEBG$0A@@?$vector@GV?$allocator@G@std@@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Regex_traits<unsigned short>::transform_primary<unsigned short const *>(
        __int64 *a1,
        __int64 a2,
        const void *a3,
        __int64 a4,
        __int64 a5)
{
  char *v8; // [rsp+38h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-40h]
  __int64 v10; // [rsp+50h] [rbp-30h]
  _BYTE v11[32]; // [rsp+58h] [rbp-28h] BYREF

  v10 = a2;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != (const void *)a4 )
  {
    std::vector<unsigned short>::vector<unsigned short>((void **)&v8, a3, a4);
    std::ctype<unsigned short>::tolower(a1[1], (__int64)v8, (__int64)&v8[2 * ((v9 - (__int64)v8) >> 1)]);
    (*(void (__fastcall **)(__int64, _BYTE *, char *, char *))(*(_QWORD *)*a1 + 32LL))(
      *a1,
      v11,
      v8,
      &v8[2 * ((v9 - (__int64)v8) >> 1)]);
    std::wstring::operator=((_OWORD *)a2, (__int64)v11);
    std::wstring::_Tidy_deallocate((__int64)v11);
    std::vector<unsigned short>::_Tidy((__int64)&v8);
  }
  return a2;
}
