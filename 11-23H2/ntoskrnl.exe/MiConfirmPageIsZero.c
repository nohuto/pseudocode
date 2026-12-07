/*
 * XREFs of MiConfirmPageIsZero
 * Callers:
 *     MiSharePages
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 *     MiUnmapPageInHyperSpaceWorker
 */

_BOOL8 __fastcall MiConfirmPageIsZero(__int64 a1)
{
  unsigned __int64 v1; // rax
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx

  if ( (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 || *(_WORD *)(a1 + 32) != 1 )
  {
    return 0LL;
  }
  v1 = MiMapPageInHyperSpaceWorker(0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4), 0LL, 0x80000000);
  v2 = (_QWORD *)v1;
  v3 = (_QWORD *)(v1 + 4088);
  do
  {
    if ( *v2 | *v3 )
    {
      break;
    }
    ++v2;
    --v3;
  }
  while ( v2 <= v3 );
  MiUnmapPageInHyperSpaceWorker(v1, 0x11u, 0x80000000LL);
  return v2 > v3;
}
