/*
 * XREFs of memchr_0 @ 0x18030A913
 * Callers:
 *     ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x1800C4208 (--$_Traits_find@U-$char_traits@D@std@@@std@@YA_KQEBD_K101@Z.c)
 *     ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1802934FC (-find@StringPiece@re2@@QEBA_KD_K@Z.c)
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x180293EC8 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180294AF0 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180294F00 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295308 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295770 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802992E4 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18029D050 (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x1802C1934 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KD_K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memchr_0(const void *Buf, int Val, size_t MaxCount)
{
  return memchr(Buf, Val, MaxCount);
}
