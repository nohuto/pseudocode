/*
 * XREFs of ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18023CC3C
 * Callers:
 *     ??0?$numpunct@G@std@@QEAA@AEBV_Locinfo@1@_K_N@Z @ 0x18023179C (--0-$numpunct@G@std@@QEAA@AEBV_Locinfo@1@_K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z @ 0x180230C7C (--$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z.c)
 *     ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z @ 0x180230CBC (--$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z.c)
 *     ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z @ 0x180230D0C (--$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z.c)
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x18023CA3C (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 */

_WORD *__fastcall std::numpunct<unsigned short>::_Init(__int64 a1, std::_Locinfo *a2, char a3)
{
  struct lconv *v6; // rdi
  char *grouping; // rcx
  _WORD *result; // rax
  struct _Cvtvec v10; // [rsp+28h] [rbp-70h] BYREF
  struct _Cvtvec v11; // [rsp+58h] [rbp-40h] BYREF

  v6 = localeconv();
  std::_Locinfo::_Getcvt(a2, &v10);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::_Locinfo::_Getcvt(a2, &v11);
  grouping = (char *)&byte_180495107;
  if ( !a3 )
    grouping = v6->grouping;
  try
  {
    *(_QWORD *)(a1 + 16) = std::_Maklocstr<char>(grouping);
    *(_QWORD *)(a1 + 32) = std::_Maklocstr<unsigned short>("false", 0LL, &v10);
    *(_QWORD *)(a1 + 40) = std::_Maklocstr<unsigned short>("true", 0LL, &v10);
  }
  catch ( ... )
  {
    std::numpunct<unsigned short>::_Tidy(a1);
    throw;
  }
  if ( a3 )
  {
    *(_WORD *)(a1 + 24) = std::_Maklocchr<unsigned short>(46, 0LL, &v10);
    result = (_WORD *)std::_Maklocchr<unsigned short>(44, 0LL, &v10);
    *(_WORD *)(a1 + 26) = (_WORD)result;
  }
  else
  {
    *(_WORD *)(a1 + 24) = *v6->_W_decimal_point;
    result = v6->_W_thousands_sep;
    *(_WORD *)(a1 + 26) = *result;
  }
  return result;
}
