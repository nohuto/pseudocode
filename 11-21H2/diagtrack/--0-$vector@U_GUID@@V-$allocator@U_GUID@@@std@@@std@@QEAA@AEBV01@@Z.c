/*
 * XREFs of ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012BCE0
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B670 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@@std@@QEAA@XZ @ 0x180129AD0 (--1-$_Tidy_guard@V-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<_GUID>::vector<_GUID>(_QWORD *a1, __int64 a2)
{
  const void *v3; // r14
  __int64 v4; // rbp
  signed __int64 v5; // rbp
  size_t size_of; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *(const void **)a2;
  v4 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)a2 != v4 )
  {
    v5 = v4 - (_QWORD)v3;
    size_of = std::_Get_size_of_n<16>(v5 >> 4);
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v7;
    a1[1] = v7;
    v8 = v7;
    a1[2] = &v7[2 * (v5 >> 4)];
    memmove_0(v7, v3, v5);
    v10 = 0LL;
    a1[1] = &v8[2 * (v5 >> 4)];
    std::_Tidy_guard<std::vector<JsonIterator>>::~_Tidy_guard<std::vector<JsonIterator>>(&v10);
  }
  return a1;
}
