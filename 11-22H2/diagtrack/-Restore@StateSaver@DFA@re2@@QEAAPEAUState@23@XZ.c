/*
 * XREFs of ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1802D49E8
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
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 *     ?CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z @ 0x1802D46B8 (-CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z.c)
 */

// Hidden C++ exception states: #wind=2
int **__fastcall re2::DFA::StateSaver::Restore(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v3; // rbx
  int **v4; // rdi
  LogMessage *v5; // rax
  _BYTE v6[248]; // [rsp+20h] [rbp-F8h] BYREF

  if ( *((_BYTE *)this + 24) )
    return (int **)this[4];
  v3 = *this + 2;
  AcquireSRWLockExclusive(v3);
  v4 = re2::DFA::CachedState((re2::DFA *)*this, (int *)this[1], *((_DWORD *)this + 4), *((_DWORD *)this + 5));
  if ( !v4 )
  {
    v5 = LogMessage::LogMessage((LogMessage *)v6, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x4DDu);
    std::operator<<<std::char_traits<char>>((__int64)v5 + 8, (__int64)"StateSaver failed to restore state.");
    LogMessage::~LogMessage((LogMessage *)v6);
  }
  ReleaseSRWLockExclusive(v3);
  return v4;
}
