/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800D2C04
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800D4210 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1800CB0F0 (--$_Resize_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 *     ??H?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800CDDE8 (--H-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEBA-AV01@_J@Z.c)
 *     ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@QEBAXXZ @ 0x1800D3C5C (-_Xlen@-$vector@_NV-$allocator@_N@std@@@std@@QEBAXXZ.c)
 */

__int128 *__fastcall std::vector<bool>::_Insert_n(
        unsigned __int64 *a1,
        __int128 *a2,
        __m128i *a3,
        unsigned __int64 a4,
        _BYTE *a5)
{
  __m128i v5; // xmm0
  __int64 v7; // r8
  __int64 v9; // r14
  unsigned __int64 v11; // rcx
  char *v12; // rsi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  __int128 v16; // xmm1
  __int64 v17; // r8
  _BYTE *v18; // r11
  int v19; // edx
  int v20; // r9d
  int v21; // r10d
  int v22; // edi
  __int64 v23; // r8
  __int64 v24; // r11
  __int64 v25; // r10
  unsigned __int64 v26; // r10
  __int128 *v27; // rax
  __int128 v28; // xmm0
  __int64 v29; // rdx
  int *v30; // r8
  __int64 v31; // rcx
  _DWORD *v32; // r9
  int v33; // eax
  int v34; // eax
  void *v35; // rcx
  __int128 v37[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v38; // [rsp+40h] [rbp-30h] BYREF
  __int128 v39; // [rsp+50h] [rbp-20h] BYREF
  __int128 v40; // [rsp+60h] [rbp-10h] BYREF
  int v41; // [rsp+A0h] [rbp+30h] BYREF

  v5 = *a3;
  v7 = *a1;
  v9 = _mm_srli_si128(v5, 8).m128i_u64[0] + 32 * ((__int64)(v5.m128i_i64[0] - *a1) >> 2);
  if ( a4 )
  {
    v11 = a1[3];
    if ( 0x7FFFFFFFFFFFFFFFLL - v11 < a4 )
      std::vector<bool>::_Xlen();
    v12 = (char *)a1[1];
    v41 = 0;
    v13 = (v11 + a4 + 31) >> 5;
    v14 = (__int64)&v12[-v7] >> 2;
    if ( v13 >= v14 )
    {
      if ( v13 > v14 )
      {
        if ( v13 <= (__int64)(a1[2] - v7) >> 2 )
        {
          v15 = v13 - v14;
          if ( v15 )
          {
            memset_0(v12, 0, 4 * v15);
            v12 += 4 * v15;
          }
          a1[1] = (unsigned __int64)v12;
        }
        else
        {
          std::vector<unsigned int>::_Resize_reallocate<unsigned int>((__int64)a1, v13, &v41);
        }
      }
    }
    else
    {
      a1[1] = v7 + 4 * v13;
    }
    if ( a1[3] )
    {
      v23 = a1[3];
      v37[0] = *a1;
      std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(v37, &v39, v23);
      *((_QWORD *)&v37[0] + 1) = 0LL;
      a1[3] = v24 + a4;
      *(_QWORD *)&v37[0] = v25;
      std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(v37, &v38, v24 + a4);
      v37[0] = v26;
      v27 = std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(v37, &v40, v9);
      v37[1] = v38;
      v28 = *v27;
      v29 = *((_QWORD *)&v38 + 1);
      v30 = (int *)v38;
      v37[0] = v39;
      v31 = *((_QWORD *)&v39 + 1);
      v32 = (_DWORD *)v39;
      v38 = v28;
      while ( v38 != __PAIR128__(v31, (unsigned __int64)v32) )
      {
        if ( v31 )
        {
          --v31;
        }
        else
        {
          v31 = 31LL;
          --v32;
        }
        if ( v29 )
        {
          --v29;
        }
        else
        {
          v29 = 31LL;
          --v30;
        }
        v33 = *v30;
        if ( ((1 << v31) & *v32) != 0 )
          v34 = v33 | (1 << v29);
        else
          v34 = v33 & ~(1 << v29);
        *v30 = v34;
      }
    }
    else
    {
      a1[3] = a4;
    }
  }
  v38 = *a1;
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v38, a2, v9);
  v16 = *std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(a2, &v40, a4);
  v39 = *a2;
  v17 = v39;
  v38 = v16;
  if ( v39 != v16 )
  {
    v18 = a5;
    v19 = *(_DWORD *)v39;
    v20 = -1 << SBYTE8(v39);
    v21 = ~(-1 << SBYTE8(v39));
    v22 = -(*a5 != 0);
    if ( (_QWORD)v39 == (_QWORD)v16 )
    {
      *(_DWORD *)v39 = v20 & v22 & (0xFFFFFFFF >> (32 - BYTE8(v16))) | v19 & (v21 | ~(0xFFFFFFFF >> (32 - BYTE8(v16))));
    }
    else
    {
      v35 = (void *)(v39 + 4);
      *(_DWORD *)v39 = v20 & v22 | v21 & v19;
      memset_0(v35, (unsigned __int8)-(*v18 != 0), v16 - (v17 + 4));
      if ( *((_QWORD *)&v16 + 1) )
        *(_DWORD *)v16 = (0xFFFFFFFF >> (32 - BYTE8(v16))) & v22 | *(_DWORD *)v16 & ~(0xFFFFFFFF >> (32 - BYTE8(v16)));
    }
  }
  return a2;
}
