/*
 * XREFs of ?_Reallocate@?$vector@PEAVCTrackedWindow@@V?$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z @ 0x18007296C
 * Callers:
 *     ?AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z @ 0x18002C820 (-AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z.c)
 *     ?_Reserve@?$vector@PEAVCTrackedWindow@@V?$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z @ 0x1801A6528 (-_Reserve@-$vector@PEAVCTrackedWindow@@V-$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 */

char *__fastcall std::vector<CTrackedWindow *>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rsi
  char *result; // rax

  v3 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = 8 * a2, (v3 = (char *)operator new(8 * a2)) == 0LL) )
      std::_Xbad_alloc();
  }
  else
  {
    v4 = 0LL;
  }
  memmove_0(v3, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v3[v4];
  result = &v3[8 * v5];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v3;
  return result;
}
