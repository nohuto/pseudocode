/*
 * XREFs of memchr_0 @ 0x180347450
 * Callers:
 *     ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x1801054C0 (--$_Traits_find@U-$char_traits@D@std@@@std@@YA_KQEBD_K101@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z @ 0x1801B8C68 (--$_Traits_find_ch@U-$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z.c)
 *     ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1802D03BC (-find@StringPiece@re2@@QEBA_KD_K@Z.c)
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802D0CD8 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D18E0 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D1CF4 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D20FC (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D2564 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802D5BD4 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1802D991C (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memchr_0(const void *Buf, int Val, size_t MaxCount)
{
  return memchr(Buf, Val, MaxCount);
}
