/*
 * XREFs of ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x18028A79C
 * Callers:
 *     ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x18028B658 (-RequiredPrefix@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     re2::IsAnchorEnd @ 0x18028DE5C (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x18028E018 (re2--IsAnchorStart.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x18029E4B0 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x18028A7C4 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 */

__int64 __fastcall re2::Regexp::Concat(__int64 a1, unsigned int a2, unsigned int a3)
{
  char v4; // [rsp+20h] [rbp-18h]

  v4 = 0;
  return re2::Regexp::ConcatOrAlternate(5LL, a1, a2, a3, v4);
}
