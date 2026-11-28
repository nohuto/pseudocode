/*
 * XREFs of ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1801C1600
 * Callers:
 *     ??0?$numpunct@D@std@@QEAA@_K@Z @ 0x1801B6004 (--0-$numpunct@D@std@@QEAA@_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z @ 0x18018373C (--$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z.c)
 *     ??1?$_Tidy_guard@V?$numpunct@D@std@@@std@@QEAA@XZ @ 0x1801B6E10 (--1-$_Tidy_guard@V-$numpunct@D@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::numpunct<char>::_Init(__int64 a1, std::_Locinfo *a2)
{
  const struct lconv *v4; // rdi
  char *v5; // rax
  char *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-78h] BYREF
  struct _Cvtvec v9; // [rsp+28h] [rbp-70h] BYREF
  struct _Cvtvec v10; // [rsp+58h] [rbp-40h] BYREF

  v4 = std::_Locinfo::_Getlconv(a2);
  std::_Locinfo::_Getcvt(a2, &v9);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v8 = a1;
  std::_Locinfo::_Getcvt(a2, &v10);
  *(_QWORD *)(a1 + 16) = std::_Maklocstr<char>(v4->grouping);
  v5 = (char *)std::_Locinfo::_Getfalse(a2);
  *(_QWORD *)(a1 + 32) = std::_Maklocstr<char>(v5);
  v6 = (char *)std::_Locinfo::_Gettrue(a2);
  *(_QWORD *)(a1 + 40) = std::_Maklocstr<char>(v6);
  v8 = 0LL;
  *(_BYTE *)(a1 + 24) = *v4->decimal_point;
  *(_BYTE *)(a1 + 25) = *v4->thousands_sep;
  return std::_Tidy_guard<std::numpunct<char>>::~_Tidy_guard<std::numpunct<char>>(&v8);
}
