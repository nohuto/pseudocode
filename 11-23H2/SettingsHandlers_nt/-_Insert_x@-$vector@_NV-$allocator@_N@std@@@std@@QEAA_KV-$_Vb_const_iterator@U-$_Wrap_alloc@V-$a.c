/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800D134C
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800D1210 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ??$_Copy_backward_unchecked@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x1800C8DE0 (--$_Copy_backward_unchecked@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@.c)
 *     ??$_Resize@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1800CA698 (--$_Resize@I@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 *     ?empty@?$vector@_NV?$allocator@_N@std@@@std@@QEBA_NXZ @ 0x1800D2524 (-empty@-$vector@_NV-$allocator@_N@std@@@std@@QEBA_NXZ.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x1800D2534 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(__int64 *a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int128 *v8; // rax
  __int64 v9; // rdx
  __int128 v10; // xmm0
  __int64 v12[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v16; // [rsp+60h] [rbp-10h] BYREF
  int v17; // [rsp+80h] [rbp+10h] BYREF

  v5 = a2[1] + 32 * ((*a2 - *a1) >> 2);
  if ( a3 )
  {
    v6 = a1[3];
    if ( 0x7FFFFFFFFFFFFFFFLL - v6 < a3 )
      std::_Xlength_error("vector<bool> too long");
    v17 = 0;
    std::vector<unsigned int>::_Resize<unsigned int>(a1, (v6 + a3 + 31) >> 5, (__int64)&v17);
    if ( (unsigned __int8)std::vector<bool>::empty(a1) )
    {
      a1[3] += a3;
    }
    else
    {
      std::vector<bool>::end(v7, &v13);
      a1[3] += a3;
      v8 = (__int128 *)std::vector<bool>::end(a1, v15);
      v9 = *a1;
      if ( v5 >= 0 )
        v12[0] = v9 + 4 * ((unsigned __int64)v5 >> 5);
      else
        v12[0] = v9 - (4 * ((unsigned __int64)~v5 >> 5) + 4);
      v10 = *v8;
      v12[1] = v5 & 0x1F;
      v14 = v10;
      std::_Copy_backward_unchecked<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        &v16,
        v12,
        (__int64)&v13,
        &v14);
    }
  }
  return v5;
}
