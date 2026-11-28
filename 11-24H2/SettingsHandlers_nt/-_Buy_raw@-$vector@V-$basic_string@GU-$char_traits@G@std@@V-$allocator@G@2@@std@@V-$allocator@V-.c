/*
 * XREFs of ?_Buy_raw@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x180040B7C
 * Callers:
 *     ?_Buy_nonzero@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x18008E588 (-_Buy_nonzero@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 *     ??$_Assign_counted_range@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18012E8E0 (--$_Assign_counted_range@PEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vec.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046964 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180049450 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::wstring>::_Buy_raw(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rbx
  char *v4; // rax
  char *result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v3 = 32 * a2;
  if ( 32 * a2 < 0x1000 )
  {
    v4 = 0LL;
    if ( v3 )
      v4 = (char *)operator new(v3);
  }
  else
  {
    v4 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v3);
  }
  *a1 = v4;
  a1[1] = v4;
  result = &v4[v3];
  a1[2] = result;
  return result;
}
