/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1801E1FC8
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18003E6F0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??Y?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z @ 0x18003FEC4 (--Y-$_Vb_const_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18003FF20 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800E26FC (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ??$copy@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x18013D894 (--$copy@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-$_Vb_iter.c)
 *     ?_Make_iter@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x18015B0D0 (-_Make_iter@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$alloca.c)
 */

_QWORD *__fastcall std::vector<bool>::erase(__int64 *a1, _QWORD *a2, __int128 *a3)
{
  __int128 *v5; // r11
  __int64 v6; // rsi
  __int128 v8; // [rsp+20h] [rbp-50h] BYREF
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  __int128 v11; // [rsp+50h] [rbp-20h] BYREF
  __int128 v12; // [rsp+60h] [rbp-10h] BYREF

  v9 = *a3;
  std::vector<bool>::_Make_iter(a1, &v8, &v9);
  v10 = *v5;
  std::vector<bool>::_Make_iter(a1, &v9, &v10);
  v6 = *((_QWORD *)&v8 + 1) + 32 * (((__int64)v8 - *a1) >> 2);
  if ( v8 != v9 )
  {
    v10 = v8;
    v8 = *std::vector<bool>::end((unsigned __int64 *)a1, &v12);
    v11 = v9;
    std::copy<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
      &v9,
      &v11,
      &v8,
      &v10);
    std::vector<bool>::_Trim(a1, *((_QWORD *)&v9 + 1) + 32 * (((__int64)v9 - *a1) >> 2));
  }
  v9 = (unsigned __int64)*a1;
  *(_OWORD *)a2 = v9;
  std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+=(a2, v6);
  return a2;
}
