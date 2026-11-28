/*
 * XREFs of ??$emplace_back@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@QEAAAEAUFrame@re2@@AEAPEAPEAVRegexp@3@AEAH@Z @ 0x18028FAB4
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802905D4 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<re2::Frame>::emplace_back<re2::Regexp * * &,int &>(__int64 a1, _QWORD *a2, int *a3)
{
  __int64 v4; // rdx
  unsigned int v5; // r8d
  char *result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *(_QWORD *)(a1 + 16) )
    return std::vector<re2::Frame>::_Emplace_reallocate<re2::Regexp * * &,int &>((char **)a1, (char *)v4, a2, a3);
  v5 = *a3;
  *(_QWORD *)v4 = *a2;
  *(_QWORD *)(v4 + 8) = v5;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  *(_QWORD *)(v4 + 32) = 0LL;
  result = *(char **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 48;
  return result;
}
