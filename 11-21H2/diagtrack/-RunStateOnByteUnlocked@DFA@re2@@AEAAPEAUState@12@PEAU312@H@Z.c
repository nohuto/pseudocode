/*
 * XREFs of ?RunStateOnByteUnlocked@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x180298308
 * Callers:
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180294AF0 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180294F00 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295308 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295770 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295BC0 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295F90 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180296354 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180296778 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 * Callees:
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802980C8 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::DFA::State *__fastcall re2::DFA::RunStateOnByteUnlocked(
        RTL_SRWLOCK *this,
        struct re2::DFA::State *a2,
        int a3)
{
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rdi

  v6 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v7 = re2::DFA::RunStateOnByte((struct re2::DFA::Workq **)this, a2, a3);
  ReleaseSRWLockExclusive(v6);
  return (struct re2::DFA::State *)v7;
}
