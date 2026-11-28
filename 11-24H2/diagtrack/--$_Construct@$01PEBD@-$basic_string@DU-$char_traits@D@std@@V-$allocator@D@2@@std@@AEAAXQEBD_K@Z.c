/*
 * XREFs of ??$_Construct@$01PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x1801DDDC8
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180016188 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x1800EEAC8 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800F40AC (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801261FC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

__int64 __fastcall std::string::_Construct<2,char const *>(_QWORD *a1, _OWORD *a2, unsigned __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v7; // rbx
  void *v8; // rax

  result = 0x7FFFFFFFFFFFFFFFLL;
  if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  a1[3] = 15LL;
  if ( a3 > 0xF )
  {
    v7 = std::string::_Calculate_growth((__int64)a1, a3);
    v8 = std::allocator<char>::allocate((__int64)a1, v7 + 1);
    *a1 = v8;
    a1[2] = a3;
    a1[3] = v7;
    return (__int64)memcpy_0(v8, a2, a3 + 1);
  }
  else
  {
    a1[2] = a3;
    *(_OWORD *)a1 = *a2;
  }
  return result;
}
