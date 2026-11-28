/*
 * XREFs of ?Concat2@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@0W4ParseFlags@32@@Z @ 0x1802DA1A0
 * Callers:
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1802DAE40 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x1802C7648 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 */

char *__fastcall re2::SimplifyWalker::Concat2(__int64 a1, __int64 a2, __int16 a3)
{
  char *v6; // rdi
  _QWORD *v7; // rbx
  char *result; // rax

  v6 = (char *)operator new(0x28uLL);
  *v6 = 5;
  *((_WORD *)v6 + 1) = a3;
  v7 = v6 + 8;
  v6[1] = 0;
  *((_QWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 1) = 0LL;
  *((_DWORD *)v6 + 1) = 1;
  *(_OWORD *)(v6 + 24) = 0LL;
  re2::Regexp::AllocSub((re2::Regexp *)v6, 2);
  if ( *((_WORD *)v6 + 3) > 1u )
    v7 = (_QWORD *)*v7;
  *v7 = a1;
  result = v6;
  v7[1] = a2;
  return result;
}
