/*
 * XREFs of ??$copy@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x18013DFC4
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1801E30D8 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V_ea_1801E30D8.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1800DB914 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::copy<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4)
{
  __int128 v5; // xmm1
  unsigned __int64 v6; // r10
  __int64 v7; // rdi
  unsigned __int64 v8; // r11
  _DWORD *v9; // rbx
  _OWORD *result; // rax
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r11
  __int128 v13; // [rsp+20h] [rbp-38h]
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  __int128 v15; // [rsp+40h] [rbp-18h]

  v5 = *a3;
  v13 = *a4;
  v6 = *((_QWORD *)a4 + 1);
  v7 = *(_QWORD *)a4;
  v14 = *a2;
  v8 = *((_QWORD *)&v14 + 1);
  v9 = (_DWORD *)v14;
  v15 = v5;
  while ( __PAIR128__(v8, (unsigned __int64)v9) != v15 )
  {
    *(_QWORD *)&v14 = v7;
    *((_QWORD *)&v14 + 1) = v6;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=((int **)&v14, ((1 << v8) & *v9) != 0);
    if ( v11 >= 0x1F )
    {
      v6 = 0LL;
      v7 += 4LL;
    }
    else
    {
      v6 = v11 + 1;
    }
    *((_QWORD *)&v13 + 1) = v6;
    if ( v12 >= 0x1F )
    {
      v8 = 0LL;
      ++v9;
    }
    else
    {
      v8 = v12 + 1;
    }
  }
  result = a1;
  *(_QWORD *)&v13 = v7;
  *a1 = v13;
  return result;
}
