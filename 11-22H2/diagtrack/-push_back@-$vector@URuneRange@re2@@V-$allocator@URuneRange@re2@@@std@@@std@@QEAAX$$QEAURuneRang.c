/*
 * XREFs of ?push_back@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@QEAAX$$QEAURuneRange@re2@@@Z @ 0x1802C9570
 * Callers:
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x1802C82C4 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<re2::RuneRange>::push_back(char **a1, char **a2)
{
  char *v3; // rdx
  char *result; // rax

  v3 = a1[1];
  if ( v3 == a1[2] )
    return std::vector<re2::RuneRange>::_Emplace_reallocate<re2::RuneRange>(a1, v3, a2);
  result = *a2;
  *(_QWORD *)v3 = *a2;
  a1[1] += 8;
  return result;
}
