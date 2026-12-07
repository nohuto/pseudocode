/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z
 * Callees:
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z
 */

unsigned __int64 __fastcall std::vector<bool>::_Trim(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // r9
  unsigned __int64 v5; // rcx
  unsigned __int64 result; // rax
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector<bool> too long");
  }
  v4 = (char *)a1[1];
  v5 = (a2 + 31) >> 5;
  result = (__int64)(a1[1] - *a1) >> 2;
  v7 = 4 * v5;
  if ( v5 < result )
  {
    result = (unsigned __int64)std::vector<int>::erase((__int64)a1, &v9, (char *)(*a1 + v7), v4);
  }
  a1[3] = a2;
  v8 = a2 & 0x1F;
  if ( v8 )
  {
    result = (unsigned int)((1 << v8) - 1);
    *(_DWORD *)(v7 + *a1 - 4) &= result;
  }
  return result;
}
