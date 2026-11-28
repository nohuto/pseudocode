/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z @ 0x180119ABC
 * Callers:
 *     ??$?RU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@path_scheme_hash_t@@QEBA_KAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@Z @ 0x180118D08 (--$-RU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$CBV12@@std@@@pa.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x18006DAFC (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CA_K_K00@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x18021686C (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::wstring::wstring(
        char *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v9; // rbp
  unsigned __int64 v10; // rbx
  char *v11; // rsi
  __int64 v12; // rcx

  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  v9 = a5 + a7;
  v10 = 7LL;
  v11 = a1;
  if ( (unsigned __int64)(a5 + a7) > 7 )
  {
    v10 = std::wstring::_Calculate_growth(a5 + a7, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
    v11 = (char *)std::allocator<unsigned short>::allocate(v12, v10 + 1);
    *(_QWORD *)a1 = v11;
  }
  *((_QWORD *)a1 + 2) = v9;
  *((_QWORD *)a1 + 3) = v10;
  memcpy_0(v11, a4, 2 * a5);
  memcpy_0(&v11[2 * a5], L"#", 2 * a7);
  *(_WORD *)&v11[2 * v9] = 0;
  return a1;
}
