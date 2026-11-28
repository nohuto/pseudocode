/*
 * XREFs of ??0StateSaver@DFA@re2@@QEAA@PEAV12@PEAUState@12@@Z @ 0x1802D40D8
 * Callers:
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801188C8 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D18E0 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D1CF4 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D20FC (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D2564 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D29B8 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D2D80 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D31A4 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18016B924 (--_U@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

re2::DFA::StateSaver *__fastcall re2::DFA::StateSaver::StateSaver(
        re2::DFA::StateSaver *this,
        struct re2::DFA *a2,
        struct re2::DFA::State *a3)
{
  unsigned __int64 v5; // rax
  void *v6; // rax
  __int64 v7; // r8

  *(_QWORD *)this = a2;
  if ( (unsigned __int64)a3 > 2 )
  {
    *((_BYTE *)this + 24) = 0;
    *((_QWORD *)this + 4) = 0LL;
    *((_DWORD *)this + 5) = *((_DWORD *)a3 + 3);
    v5 = *((int *)a3 + 2);
    *((_DWORD *)this + 4) = v5;
    v6 = operator new[](saturated_mul(v5, 4uLL));
    v7 = *((int *)this + 4);
    *((_QWORD *)this + 1) = v6;
    memmove_0(v6, *(const void **)a3, 4 * v7);
  }
  else
  {
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_BYTE *)this + 24) = 1;
    *((_QWORD *)this + 4) = a3;
  }
  return this;
}
