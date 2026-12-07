/*
 * XREFs of ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z
 * Callers:
 *     ??0?$numpunct@G@std@@QEAA@AEBV_Locinfo@1@_K_N@Z
 * Callees:
 *     ??$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z
 *     ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z
 *     ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ
 *     __security_check_cookie
 */

_WORD *__fastcall std::numpunct<unsigned short>::_Init(__int64 a1, std::_Locinfo *a2, char a3)
{
  struct lconv *v6; // rdi
  struct _Cvtvec *v7; // rax
  char *grouping; // rcx
  _WORD *result; // rax
  struct _Cvtvec v11; // [rsp+28h] [rbp-70h] BYREF
  struct _Cvtvec v12; // [rsp+58h] [rbp-40h] BYREF

  v6 = localeconv();
  std::_Locinfo::_Getcvt(a2, &v11);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v7 = std::_Locinfo::_Getcvt(a2, &v12);
  grouping = (char *)&byte_180494117;
  if ( !a3 )
  {
    grouping = v6->grouping;
  }
  try
  {
    *(_QWORD *)(a1 + 16) = std::_Maklocstr<char>(grouping, 0LL, (__int64)v7);
    *(_QWORD *)(a1 + 32) = std::_Maklocstr<unsigned short>("false", 0LL, &v11);
    *(_QWORD *)(a1 + 40) = std::_Maklocstr<unsigned short>("true", 0LL, &v11);
  }
  catch ( ... )
  {
    std::numpunct<unsigned short>::_Tidy(a1);
    throw;
  }
  if ( a3 )
  {
    *(_WORD *)(a1 + 24) = std::_Maklocchr<unsigned short>(46, 0LL, &v11);
    result = (_WORD *)std::_Maklocchr<unsigned short>(44, 0LL, &v11);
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
