/*
 * XREFs of ?_Reallocate@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x180064BB0
 * Callers:
 *     ?_Reserve@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x180064B34 (-_Reserve@-$vector@KV-$allocator@K@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B588 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 */

char *__fastcall std::vector<unsigned long>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rsi
  char *result; // rax

  v3 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL || (v4 = 4 * a2, (v3 = (char *)operator new(4 * a2)) == 0LL) )
      std::_Xbad_alloc();
  }
  else
  {
    v4 = 0LL;
  }
  memmove_0(v3, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL);
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v3[v4];
  result = &v3[4 * v5];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v3;
  return result;
}
