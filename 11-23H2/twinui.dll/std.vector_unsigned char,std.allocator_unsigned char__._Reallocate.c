/*
 * XREFs of ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     memmove_0
 */

char *__fastcall std::vector<unsigned char>::_Reallocate(__int64 a1, size_t a2)
{
  char *v4; // rbx
  char *v5; // rax
  __int64 v6; // r14
  char *result; // rax
  __int64 v8; // [rsp+38h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    v5 = (char *)operator new(a2);
    v4 = v5;
    v8 = (__int64)v5;
    if ( !v5 )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    memmove_0(v4, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    v6 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
    {
      operator delete(*(_QWORD *)a1);
    }
    *(_QWORD *)(a1 + 16) = &v4[a2];
    result = &v4[v6];
    *(_QWORD *)(a1 + 8) = &v4[v6];
    *(_QWORD *)a1 = v4;
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return result;
}
