/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18003F264
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18003E6F0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x18003F3D8 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ??Y?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z @ 0x18003FEC4 (--Y-$_Vb_const_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18003FF20 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1800E1C04 (--$_Resize_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z @ 0x18015DEAC (--$_Uninitialized_fill_n@V-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV-$allocator@I@0@@Z.c)
 *     ??$_Copy_backward_unchecked@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x18018EA4C (--$_Copy_backward_unchecked@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(__int64 *a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v4; // r8
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v12; // r10
  __int128 *v13; // r10
  _QWORD v14[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v17[16]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-10h] BYREF
  int v19; // [rsp+80h] [rbp+10h] BYREF

  v4 = *a1;
  v6 = a2[1] + 32 * ((*a2 - *a1) >> 2);
  if ( a3 )
  {
    v7 = a1[3];
    if ( 0x7FFFFFFFFFFFFFFFLL - v7 < a3 )
      std::_Xlength_error("vector<bool> too long");
    v19 = 0;
    v8 = (a3 + v7 + 31) >> 5;
    v9 = (a1[1] - v4) >> 2;
    if ( v8 < v9 )
    {
      v10 = v4 + 4 * v8;
LABEL_5:
      a1[1] = v10;
      goto LABEL_6;
    }
    if ( v8 > v9 )
    {
      if ( v8 <= (a1[2] - v4) >> 2 )
      {
        v10 = std::_Uninitialized_fill_n<std::allocator<unsigned int>>(a1[1], v8 - v9, &v19);
        goto LABEL_5;
      }
      std::vector<unsigned int>::_Resize_reallocate<unsigned int>(a1, v8, &v19);
    }
LABEL_6:
    if ( a1[3] )
    {
      std::vector<bool>::end(a1, &v15);
      a1[3] = v12;
      std::vector<bool>::end(a1, v17);
      v14[1] = 0LL;
      v14[0] = *a1;
      std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+=(v14, v6);
      v16 = *v13;
      std::_Copy_backward_unchecked<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        v18,
        v14,
        &v15,
        &v16);
    }
    else
    {
      a1[3] = a3;
    }
  }
  return v6;
}
