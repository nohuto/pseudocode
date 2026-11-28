/*
 * XREFs of ??1StateSaver@DFA@re2@@QEAA@XZ @ 0x1802D2F84
 * Callers:
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180118D78 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D0640 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D0A54 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D0E5C (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D12C4 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D1718 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D1AE0 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D1F04 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$3 @ 0x180351078 (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$3.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$4 @ 0x18035108A (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$4.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$8 @ 0x1803510AE (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$8.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$3 @ 0x180367C05 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$3.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$4 @ 0x180367C17 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$4.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$8 @ 0x180367C3B (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$8.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 */

void __fastcall re2::DFA::StateSaver::~StateSaver(void **this)
{
  if ( !*((_BYTE *)this + 24) )
    operator delete[](this[1]);
}
