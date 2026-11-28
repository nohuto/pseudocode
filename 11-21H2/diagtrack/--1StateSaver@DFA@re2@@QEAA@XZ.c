/*
 * XREFs of ??1StateSaver@DFA@re2@@QEAA@XZ @ 0x180297818
 * Callers:
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180294AF0 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180294F00 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295308 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295770 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295BC0 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295F90 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180296354 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180296778 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$3 @ 0x18032A268 (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$3.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$4 @ 0x18032A27A (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$4.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$8 @ 0x18032A29E (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$8.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$3 @ 0x18032A2C2 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$3.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$4 @ 0x18032A2D4 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$4.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$8 @ 0x18032A2F8 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$8.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 */

void __fastcall re2::DFA::StateSaver::~StateSaver(void **this)
{
  if ( !*((_BYTE *)this + 24) )
    operator delete[](this[1]);
}
