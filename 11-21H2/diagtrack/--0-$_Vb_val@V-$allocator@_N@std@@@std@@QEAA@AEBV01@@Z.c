/*
 * XREFs of ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CB250
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C9C00 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

__int64 *__fastcall std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>(__int64 *a1, __int64 a2)
{
  const void *v4; // r15
  __int64 v5; // rbp
  signed __int64 v6; // rbp
  size_t v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = *(const void **)a2;
  v5 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)a2 != v5 )
  {
    v6 = v5 - (_QWORD)v4;
    if ( (unsigned __int64)(v6 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v7 = 4 * (v6 >> 2);
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
    *a1 = (__int64)v8;
    a1[1] = (__int64)v8;
    a1[2] = (__int64)v8 + v7;
    v9 = *a1;
    memmove_0((void *)*a1, v4, v6);
    a1[1] = v7 + v9;
  }
  a1[3] = *(_QWORD *)(a2 + 24);
  return a1;
}
