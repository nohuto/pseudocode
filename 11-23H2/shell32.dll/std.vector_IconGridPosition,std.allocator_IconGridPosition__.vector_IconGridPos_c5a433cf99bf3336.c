/*
 * XREFs of ??0?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@V?$initializer_list@UIconGridPosition@@@1@AEBV?$allocator@UIconGridPosition@@@1@@Z
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 * Callees:
 *     ?_Buy_raw@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

void **__fastcall std::vector<IconGridPosition>::vector<IconGridPosition>(void **a1, __int64 a2)
{
  const void *v2; // r14
  signed __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  char *v6; // rbx

  v2 = *(const void **)a2;
  v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  v5 = 0xAAAAAAAAAAAAAAABuLL * (v4 >> 2);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v5 )
  {
    if ( v5 > 0x1555555555555555LL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    std::vector<IconGridPosition>::_Buy_raw(a1, v5);
    v6 = (char *)*a1;
    memmove_0(*a1, v2, v4);
    a1[1] = &v6[4 * (v4 >> 2)];
  }
  return a1;
}
