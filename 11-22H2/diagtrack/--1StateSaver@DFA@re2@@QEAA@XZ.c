/*
 * XREFs of ??1StateSaver@DFA@re2@@QEAA@XZ @ 0x1802D4224
 * Callers:
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801188C8 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D18E0 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D1CF4 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D20FC (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D2564 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D29B8 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D2D80 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D31A4 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$3 @ 0x180352CED (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$3.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$4 @ 0x180352CFF (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$4.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$8 @ 0x180352D23 (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$8.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$3 @ 0x1803698C0 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$3.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$4 @ 0x1803698D2 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$4.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$8 @ 0x1803698F6 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$8.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 */

void __fastcall re2::DFA::StateSaver::~StateSaver(void **this)
{
  if ( !*((_BYTE *)this + 24) )
    operator delete[](this[1]);
}
