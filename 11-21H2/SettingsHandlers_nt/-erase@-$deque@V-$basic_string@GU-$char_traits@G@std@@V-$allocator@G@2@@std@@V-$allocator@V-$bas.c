/*
 * XREFs of ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x18016146C
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801610E4 (-Update@ThemeMRU@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z @ 0x1801608E0 (--$move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-$char_traits@.c)
 *     ??$move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z @ 0x180160A08 (--$move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-$cha.c)
 */

_QWORD *__fastcall std::deque<std::wstring>::erase(__int64 ***a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r10
  __int64 v5; // rbx
  __int64 **v8; // rcx
  __int64 v9; // r8
  __int64 **v10; // rdx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r12
  __int64 v13; // r15
  unsigned __int64 v14; // r11
  __int64 **v15; // rax
  unsigned __int64 v16; // rax
  __int64 *v17; // r14
  unsigned __int64 v18; // rdx
  bool v19; // zf
  __int64 v20; // rcx
  __int64 *v21; // r14
  unsigned __int64 v22; // rdx
  __int64 **v23; // rcx
  __int64 **v24; // rax
  __int64 v25; // rdx
  __int128 v27; // [rsp+20h] [rbp-60h] BYREF
  __int64 v28; // [rsp+30h] [rbp-50h]
  __int128 v29; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v30; // [rsp+48h] [rbp-38h]
  __int128 v31; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-20h]
  _QWORD v33[3]; // [rsp+68h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v5 = 0LL;
  if ( a1 )
    v8 = *a1;
  else
    v8 = 0LL;
  v9 = *(_QWORD *)(a4 + 16);
  if ( a1 )
    v10 = *a1;
  else
    v10 = 0LL;
  v11 = (unsigned __int64)a1[3];
  v12 = v4 - v11;
  v13 = v9 - v4;
  if ( v9 == v4 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v8 )
    {
      if ( *v8 )
        v5 = **v8;
      *a2 = v5;
    }
    a2[2] = v4;
  }
  else
  {
    v14 = (unsigned __int64)a1[4] + v11;
    if ( v12 >= v14 - v9 )
    {
      v31 = 0LL;
      if ( v8 && *v8 )
        *(_QWORD *)&v31 = **v8;
      v29 = (unsigned __int64)*a1;
      v32 = v4;
      v30 = v14;
      v27 = 0LL;
      if ( v10 && *v10 )
        *(_QWORD *)&v27 = **v10;
      v28 = v9;
      std::move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        v33,
        (__int64 **)&v27,
        (__int64)&v29,
        (__int64 **)&v31);
      v20 = (__int64)a1[4];
      do
      {
        v21 = a1[1][((unsigned __int64)a1[2] - 1) & ((unsigned __int64)a1[3] + v20 - 1)];
        v22 = v21[3];
        if ( v22 >= 8 )
          std::_Deallocate<16,0>((char *)*v21, 2 * v22 + 2);
        v21[2] = 0LL;
        v21[3] = 7LL;
        *(_WORD *)v21 = 0;
        v20 = (__int64)a1[4] - 1;
        a1[4] = (__int64 **)v20;
        if ( !v20 )
          a1[3] = 0LL;
        --v13;
      }
      while ( v13 );
    }
    else
    {
      v27 = 0LL;
      if ( v10 && *v10 )
        *(_QWORD *)&v27 = **v10;
      v28 = v9;
      v29 = 0LL;
      if ( v8 && *v8 )
        *(_QWORD *)&v29 = **v8;
      v15 = *a1;
      v32 = v11;
      v31 = (unsigned __int64)v15;
      v30 = v4;
      std::move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        v33,
        (__int64)&v31,
        (__int64 **)&v29,
        (__int64 **)&v27);
      v16 = (unsigned __int64)a1[3];
      do
      {
        v17 = a1[1][v16 & ((unsigned __int64)a1[2] - 1)];
        v18 = v17[3];
        if ( v18 >= 8 )
          std::_Deallocate<16,0>((char *)*v17, 2 * v18 + 2);
        v17[2] = 0LL;
        v17[3] = 7LL;
        *(_WORD *)v17 = 0;
        v19 = a1[4] == (__int64 **)1;
        a1[4] = (__int64 **)((char *)a1[4] - 1);
        if ( v19 )
        {
          a1[3] = 0LL;
          v16 = 0LL;
        }
        else
        {
          a1[3] = (__int64 **)((char *)a1[3] + 1);
          v16 = (unsigned __int64)a1[3];
        }
        --v13;
      }
      while ( v13 );
    }
    v23 = *a1;
    v24 = 0LL;
    if ( *a1 )
    {
      if ( *v23 )
        v24 = (__int64 **)**v23;
      else
        v24 = 0LL;
    }
    v25 = (__int64)a1[3] + v12;
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v24 )
    {
      if ( *v24 )
        v5 = **v24;
      *a2 = v5;
    }
    a2[2] = v25;
  }
  return a2;
}
