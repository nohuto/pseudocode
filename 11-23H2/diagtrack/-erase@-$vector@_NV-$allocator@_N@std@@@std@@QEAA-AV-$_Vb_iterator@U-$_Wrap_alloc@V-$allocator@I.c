/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x180137B38
 * Callers:
 *     ?pop_back@?$vector@_NV?$allocator@_N@std@@@std@@QEAAXXZ @ 0x180137AE4 (-pop_back@-$vector@_NV-$allocator@_N@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     ??Y?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z @ 0x18003FEC4 (--Y-$_Vb_const_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18003FF20 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1800DBDE4 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800E26FC (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<bool>::erase(unsigned __int64 *a1, _QWORD *a2, __int128 *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r10
  __int64 v7; // rbx
  __int128 *v8; // rax
  unsigned __int64 v9; // r10
  __int128 v10; // xmm0
  unsigned __int64 v11; // r10
  _DWORD *v12; // rsi
  unsigned __int64 v13; // r11
  __int64 v14; // r15
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r11
  __int128 v18; // [rsp+20h] [rbp-50h] BYREF
  __int128 v19; // [rsp+30h] [rbp-40h]
  __int128 v20; // [rsp+40h] [rbp-30h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h]
  __int128 v22; // [rsp+60h] [rbp-10h] BYREF

  v19 = *a3;
  v5 = *a1;
  v18 = *a1;
  v6 = 0LL;
  if ( a1[3] )
  {
    std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+=(
      &v18,
      *((_QWORD *)&v19 + 1) + 32 * ((__int64)(v19 - v5) >> 2));
    v6 = *((_QWORD *)&v18 + 1);
    v5 = v18;
  }
  v7 = v6 + 32 * ((__int64)(v5 - *a1) >> 2);
  v8 = std::vector<bool>::end(a1, &v22);
  v10 = v18;
  if ( v9 >= 0x1F )
    v18 = (unsigned __int64)(v18 + 4);
  else
    *((_QWORD *)&v18 + 1) = v9 + 1;
  v20 = v10;
  v21 = *v8;
  v19 = v18;
  v11 = *((_QWORD *)&v18 + 1);
  v12 = (_DWORD *)v18;
  v13 = *((_QWORD *)&v10 + 1);
  v14 = v10;
  while ( __PAIR128__(v11, (unsigned __int64)v12) != v21 )
  {
    *(_QWORD *)&v20 = v14;
    *((_QWORD *)&v20 + 1) = v13;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(
      (int **)&v20,
      ((1 << v11) & *v12) != 0);
    if ( v17 >= 0x1F )
    {
      v13 = 0LL;
      v14 += 4LL;
    }
    else
    {
      v13 = v17 + 1;
    }
    if ( v16 >= 0x1F )
    {
      v11 = 0LL;
      ++v12;
    }
    else
    {
      v11 = v16 + 1;
    }
  }
  std::vector<bool>::_Trim((__int64 *)a1, a1[3] - 1);
  v21 = *a1;
  *(_OWORD *)a2 = v21;
  std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+=(a2, v7);
  return a2;
}
