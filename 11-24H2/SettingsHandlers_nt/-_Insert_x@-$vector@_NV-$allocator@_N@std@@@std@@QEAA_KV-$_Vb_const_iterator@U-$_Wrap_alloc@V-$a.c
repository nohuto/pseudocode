/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18012BBB8
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x18012BA90 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ??$_Copy_backward_unchecked@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x180121A64 (--$_Copy_backward_unchecked@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@.c)
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1801239D8 (--$_Resize_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z @ 0x180124398 (--$_Uninitialized_fill_n@V-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV-$allocator@I@0@@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18012C844 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(const void **a1, _QWORD *a2, unsigned __int64 a3)
{
  char *v4; // r8
  __int64 v6; // rdi
  char *v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  char *v10; // rax
  char *v11; // r10
  __int128 *v12; // rax
  const void *v13; // rdx
  __int128 v14; // xmm0
  __int64 v16[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  char v19[16]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v20; // [rsp+60h] [rbp-10h] BYREF
  int v21; // [rsp+80h] [rbp+10h] BYREF

  v4 = (char *)*a1;
  v6 = a2[1] + 32 * ((__int64)(*a2 - (_QWORD)*a1) >> 2);
  if ( !a3 )
    return v6;
  v7 = (char *)a1[3];
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v7 < a3 )
    std::_Xlength_error("vector<bool> too long");
  v21 = 0;
  v8 = (unsigned __int64)&v7[a3 + 31] >> 5;
  v9 = ((_BYTE *)a1[1] - v4) >> 2;
  if ( v8 >= v9 )
  {
    if ( v8 <= v9 )
      goto LABEL_11;
    if ( v8 > ((_BYTE *)a1[2] - v4) >> 2 )
    {
      std::vector<unsigned int>::_Resize_reallocate<unsigned int>(a1, v8, (__int64)&v21);
      goto LABEL_11;
    }
    v10 = (char *)std::_Uninitialized_fill_n<std::allocator<unsigned int>>(a1[1], v8 - v9, &v21);
  }
  else
  {
    v10 = &v4[4 * v8];
  }
  a1[1] = v10;
LABEL_11:
  if ( a1[3] )
  {
    std::vector<bool>::end(a1, &v17);
    a1[3] = v11;
    v12 = (__int128 *)std::vector<bool>::end(a1, v19);
    v13 = *a1;
    if ( v6 >= 0 )
      v16[0] = (__int64)v13 + 4 * ((unsigned __int64)v6 >> 5);
    else
      v16[0] = (__int64)v13 - 4 * ((unsigned __int64)~v6 >> 5) - 4;
    v14 = *v12;
    v16[1] = v6 & 0x1F;
    v18 = v14;
    std::_Copy_backward_unchecked<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
      &v20,
      v16,
      (__int64)&v17,
      &v18);
  }
  else
  {
    a1[3] = (const void *)a3;
  }
  return v6;
}
