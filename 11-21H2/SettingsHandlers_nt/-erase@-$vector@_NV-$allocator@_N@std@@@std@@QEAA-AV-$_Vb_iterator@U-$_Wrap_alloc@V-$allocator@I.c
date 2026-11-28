/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800D3EA0
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800D4210 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??H?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800CDDE8 (--H-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEBA-AV01@_J@Z.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800D38D0 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 */

_OWORD *__fastcall std::vector<bool>::erase(unsigned __int64 *a1, _OWORD *a2, __int128 *a3, __int128 *a4)
{
  unsigned __int64 v6; // r11
  _DWORD *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r8
  _DWORD *v10; // rdi
  __int64 v11; // r10
  __int64 v12; // r10
  __int64 v13; // rsi
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r8
  int *v16; // rdx
  int v17; // eax
  int v18; // eax
  __int128 v20; // [rsp+20h] [rbp-38h]
  __int128 v21; // [rsp+30h] [rbp-28h] BYREF
  __int128 v22; // [rsp+40h] [rbp-18h] BYREF

  v21 = *a3;
  v6 = *a1;
  v7 = (_DWORD *)*a1;
  v20 = *a1;
  v8 = 0LL;
  if ( a1[3] )
  {
    v9 = *((_QWORD *)&v21 + 1) + 32 * ((__int64)(v21 - v6) >> 2);
    if ( v9 >= 0 )
      v7 = (_DWORD *)(v6 + 4 * ((unsigned __int64)v9 >> 5));
    else
      v7 += -((unsigned __int64)~v9 >> 5) - 1;
    v8 = v9 & 0x1F;
    *((_QWORD *)&v20 + 1) = (unsigned int)v8;
    *(_QWORD *)&v20 = v7;
  }
  v21 = *a4;
  v10 = (_DWORD *)v6;
  v11 = 0LL;
  if ( a1[3] )
  {
    v12 = *((_QWORD *)&v21 + 1) + 32 * ((__int64)(v21 - v6) >> 2);
    if ( v12 >= 0 )
      v10 = (_DWORD *)(v6 + 4 * ((unsigned __int64)v12 >> 5));
    else
      v10 = (_DWORD *)(v6 - (4 * ((unsigned __int64)~v12 >> 5) + 4));
    v11 = v12 & 0x1F;
  }
  v13 = v8 + 32 * ((__int64)((__int64)v7 - v6) >> 2);
  if ( v7 != v10 || v8 != v11 )
  {
    v21 = v6;
    std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v21, &v22, a1[3]);
    v21 = v20;
    v15 = *((_QWORD *)&v20 + 1);
    v16 = (int *)v20;
    while ( __PAIR128__(v14, (unsigned __int64)v10) != v22 )
    {
      v17 = *v16;
      if ( ((1 << v14) & *v10) != 0 )
        v18 = v17 | (1 << v15);
      else
        v18 = v17 & ~(1 << v15);
      *v16 = v18;
      if ( v15 >= 0x1F )
      {
        v15 = 0LL;
        ++v16;
      }
      else
      {
        ++v15;
      }
      if ( v14 >= 0x1F )
      {
        v14 = 0LL;
        ++v10;
      }
      else
      {
        ++v14;
      }
    }
    std::vector<bool>::_Trim(a1, v15 + 32 * ((__int64)((__int64)v16 - *a1) >> 2));
    v6 = *a1;
  }
  v22 = v6;
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v22, a2, v13);
  return a2;
}
