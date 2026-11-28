/*
 * XREFs of re2::ChildArgsChanged @ 0x1802D8CAC
 * Callers:
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1802D92B0 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1802D9570 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

char __fastcall re2::ChildArgsChanged(__int64 a1, re2::Regexp **a2)
{
  int v2; // ebx
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rax

  v2 = 0;
  v5 = 0;
  v6 = 0LL;
  while ( v5 < *(unsigned __int16 *)(a1 + 6) )
  {
    v7 = a1 + 8;
    if ( *(_WORD *)(a1 + 6) > 1u )
      v7 = *(_QWORD *)(a1 + 8);
    if ( a2[v6] != *(re2::Regexp **)(v6 * 8 + v7) )
      return 1;
    ++v5;
    ++v6;
  }
  if ( *(_WORD *)(a1 + 6) )
  {
    do
    {
      re2::Regexp::Decref(*a2++);
      ++v2;
    }
    while ( v2 < *(unsigned __int16 *)(a1 + 6) );
  }
  return 0;
}
