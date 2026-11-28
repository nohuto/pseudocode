/*
 * XREFs of ?_Reallocate@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z @ 0x18029E5D0
 * Callers:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x18029E848 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 */

char *__fastcall std::vector<int>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v3; // rbx
  __int64 v4; // r14
  char *v5; // rax
  __int64 v6; // rsi
  char *result; // rax
  char *v8; // [rsp+38h] [rbp+10h]

  v3 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL || (v4 = 4 * a2, v5 = (char *)operator new(4 * a2), v3 = v5, (v8 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  else
  {
    v4 = 0LL;
  }
  try
  {
    memmove_0(v3, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL);
    v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
    if ( *(_QWORD *)a1 )
      operator delete(*(void **)a1);
    *(_QWORD *)(a1 + 16) = &v3[v4];
    result = &v3[4 * v6];
    *(_QWORD *)(a1 + 8) = result;
    *(_QWORD *)a1 = v3;
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return result;
}
