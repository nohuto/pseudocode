/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800D1210
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800D28F0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??$_Fill_vbool@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@_N@std@@YAXV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@0AEB_N@Z @ 0x1800C94BC (--$_Fill_vbool@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@_N@std@@YAXV-$_Vb_.c)
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800D134C (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 */

_OWORD *__fastcall std::vector<bool>::_Insert_n(_QWORD *a1, _OWORD *a2, __int128 *a3, __int64 a4, _BYTE *a5)
{
  __int64 inserted; // rax
  unsigned __int64 *v9; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int128 v15; // [rsp+30h] [rbp-18h] BYREF

  v14 = *a3;
  inserted = std::vector<bool>::_Insert_x(a1, &v14, a4);
  *((_QWORD *)&v14 + 1) = 0LL;
  v9 = (unsigned __int64 *)a2 + 1;
  *(_QWORD *)&v14 = *a1;
  *a2 = (unsigned __int64)v14;
  if ( inserted >= 0 || *v9 >= -inserted )
  {
    v10 = *v9 + inserted;
    v11 = 4 * (v10 >> 5);
  }
  else
  {
    v10 = *v9 + inserted;
    v11 = -4LL - 4 * (~v10 >> 5);
  }
  *(_QWORD *)a2 += v11;
  *v9 = v10;
  *v9 = v10 & 0x1F;
  v14 = *a2;
  v12 = *((_QWORD *)&v14 + 1);
  if ( a4 >= 0 || *((_QWORD *)&v14 + 1) >= (unsigned __int64)-a4 )
  {
    *((_QWORD *)&v14 + 1) = (BYTE8(v14) + (_BYTE)a4) & 0x1F;
    *(_QWORD *)&v14 = v14 + 4 * ((unsigned __int64)(v12 + a4) >> 5);
  }
  else
  {
    *(_QWORD *)&v14 = -4LL - 4 * ((unsigned __int64)~(a4 + *((_QWORD *)&v14 + 1)) >> 5) + v14;
    *((_QWORD *)&v14 + 1) = ((_DWORD)a4 + DWORD2(v14)) & 0x1F;
  }
  v15 = *a2;
  std::_Fill_vbool<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,bool>(
    (int **)&v15,
    (__int64)&v14,
    a5);
  return a2;
}
