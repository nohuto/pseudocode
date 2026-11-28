/*
 * XREFs of ??H?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800CDDE8
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800D2C04 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800D3EA0 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800D4210 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(
        __int128 *a1,
        _OWORD *a2,
        __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  _OWORD *result; // rax
  __int128 v6; // [rsp+0h] [rbp-18h]

  v6 = *a1;
  v3 = *((_QWORD *)a1 + 1);
  if ( a3 >= 0 || *((_QWORD *)&v6 + 1) >= (unsigned __int64)-a3 )
  {
    *((_QWORD *)&v6 + 1) = (BYTE8(v6) + (_BYTE)a3) & 0x1F;
    *(_QWORD *)&v6 = v6 + 4 * ((unsigned __int64)(v3 + a3) >> 5);
  }
  else
  {
    v4 = *((_QWORD *)&v6 + 1) + a3;
    *(_QWORD *)&v6 = -4LL - 4 * ((unsigned __int64)~v4 >> 5) + v6;
    *((_QWORD *)&v6 + 1) = v4 & 0x1F;
  }
  result = a2;
  *a2 = v6;
  return result;
}
