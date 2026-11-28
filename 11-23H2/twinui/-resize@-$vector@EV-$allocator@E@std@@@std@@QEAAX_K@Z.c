/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1802A7430
 * Callers:
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1802A1E78 (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomA.c)
 * Callees:
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?erase@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@0@Z @ 0x18029FD18 (-erase@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x1802A6734 (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 */

char **__fastcall std::vector<unsigned char>::resize(char *a1, unsigned __int64 a2)
{
  char *v4; // r9
  __int64 v5; // rcx
  char **result; // rax
  char *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  v4 = (char *)*((_QWORD *)a1 + 1);
  v5 = *(_QWORD *)a1;
  result = (char **)&v4[-v5];
  if ( a2 < (unsigned __int64)&v4[-v5] )
    return std::vector<unsigned char>::erase(a1, &v7, (char *)(v5 + a2), v4);
  if ( a2 > (unsigned __int64)&v4[-v5] )
  {
    std::vector<unsigned char>::_Reserve(a1, a2 - (_QWORD)result);
    result = (char **)memset_0(*((void **)a1 + 1), 0, a2 - (*((_QWORD *)a1 + 1) - *(_QWORD *)a1));
    *((_QWORD *)a1 + 1) = a2 + *(_QWORD *)a1;
  }
  return result;
}
