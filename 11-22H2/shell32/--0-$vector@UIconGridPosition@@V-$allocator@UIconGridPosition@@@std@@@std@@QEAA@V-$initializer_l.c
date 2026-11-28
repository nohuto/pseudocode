/*
 * XREFs of ??0?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@V?$initializer_list@UIconGridPosition@@@1@AEBV?$allocator@UIconGridPosition@@@1@@Z @ 0x1806B724C
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1806B8230 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     memmove_0 @ 0x180168BD4 (memmove_0.c)
 *     ?_Buy_raw@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z @ 0x1806B8C78 (-_Buy_raw@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z.c)
 */

__int64 *__fastcall std::vector<IconGridPosition>::vector<IconGridPosition>(__int64 *a1, __int64 a2)
{
  const void *v2; // r14
  signed __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx

  v2 = *(const void **)a2;
  v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  v5 = 0xAAAAAAAAAAAAAAABuLL * (v4 >> 2);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v5 )
  {
    if ( v5 > 0x1555555555555555LL )
      std::_Xlength_error("vector too long");
    std::vector<IconGridPosition>::_Buy_raw(a1, v5);
    v6 = *a1;
    memmove_0((void *)*a1, v2, v4);
    a1[1] = v6 + 4 * (v4 >> 2);
  }
  return a1;
}
