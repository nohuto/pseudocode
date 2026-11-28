/*
 * XREFs of ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x18028A6B0
 * Callers:
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x18028A7C4 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?Concat2@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@0W4ParseFlags@32@@Z @ 0x18029D870 (-Concat2@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@0W4ParseFlags@32@@Z.c)
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x18029DC10 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x18029DEC0 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18017D650 (--_U@YAPEAX_K@Z.c)
 */

void __fastcall re2::Regexp::AllocSub(re2::Regexp *this, int a2)
{
  __int16 v2; // bx
  size_t v4; // rax

  v2 = a2;
  if ( a2 > 1 )
  {
    v4 = 8LL * a2;
    if ( !is_mul_ok(a2, 8uLL) )
      v4 = -1LL;
    *((_QWORD *)this + 1) = operator new[](v4);
  }
  *((_WORD *)this + 3) = v2;
}
