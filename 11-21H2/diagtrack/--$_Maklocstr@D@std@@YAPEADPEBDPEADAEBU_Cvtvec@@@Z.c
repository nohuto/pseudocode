/*
 * XREFs of ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z @ 0x18018373C
 * Callers:
 *     ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1801C1600 (-_Init@-$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

void *__fastcall std::_Maklocstr<char>(_BYTE *Src)
{
  __int64 v2; // rax
  size_t v3; // rdi
  void *v4; // rbx

  v2 = -1LL;
  do
    ++v2;
  while ( Src[v2] );
  v3 = v2 + 1;
  v4 = calloc(v2 + 1, 1uLL);
  if ( !v4 )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  if ( v3 )
    memcpy_0(v4, Src, v3);
  return v4;
}
