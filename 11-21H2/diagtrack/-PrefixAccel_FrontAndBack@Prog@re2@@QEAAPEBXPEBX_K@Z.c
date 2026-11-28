/*
 * XREFs of ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18029D050
 * Callers:
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x180293EC8 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180294AF0 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180294F00 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295308 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295770 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802992E4 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     memchr_0 @ 0x18030A913 (memchr_0.c)
 */

char *__fastcall re2::Prog::PrefixAccel_FrontAndBack(re2::Prog *this, const void *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  char *result; // rax
  int v7; // r14d
  size_t v8; // rdi
  int v9; // ebx

  v3 = *((_QWORD *)this + 3);
  if ( a3 < v3 )
    return 0LL;
  v7 = *((_DWORD *)this + 8);
  v8 = 1 - v3 + a3;
  result = (char *)memchr_0(a2, v7, v8);
  if ( result )
  {
    v9 = *((_DWORD *)this + 9);
    do
    {
      if ( result[v3 - 1] == v9 )
        break;
      result = (char *)memchr_0(result + 1, v7, v8 + (_BYTE *)a2 - (result + 1));
    }
    while ( result );
  }
  return result;
}
