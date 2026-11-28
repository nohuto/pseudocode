/*
 * XREFs of ??$_Copy_backward_unchecked@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x1801D0E4C
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800CAF94 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1801280B0 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_backward_unchecked<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        _QWORD *a2,
        _DWORD **a3,
        __int64 a4)
{
  _DWORD *v4; // rbp
  _DWORD *v6; // r10
  _QWORD *v7; // r11
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  int *v13; // rax
  __int64 v14; // rdx
  bool v15; // zf
  _OWORD *result; // rax
  int *v17[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (_DWORD *)*a2;
  v6 = *a3;
  v7 = a3;
  while ( v4 != v6 || a2[1] != v7[1] )
  {
    v10 = v7[1];
    if ( v10 )
    {
      v11 = v10 - 1;
    }
    else
    {
      --v6;
      v11 = 31LL;
      *v7 = v6;
    }
    v7[1] = v11;
    v12 = *(_QWORD *)(a4 + 8);
    v13 = *(int **)a4;
    if ( v12 )
    {
      v14 = v12 - 1;
    }
    else
    {
      --v13;
      v14 = 31LL;
      *(_QWORD *)a4 = v13;
    }
    *(_QWORD *)(a4 + 8) = v14;
    v17[0] = v13;
    v15 = ((1 << v11) & *v6) == 0;
    v17[1] = (int *)v14;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(v17, !v15);
  }
  result = a1;
  *a1 = *(_OWORD *)a4;
  return result;
}
