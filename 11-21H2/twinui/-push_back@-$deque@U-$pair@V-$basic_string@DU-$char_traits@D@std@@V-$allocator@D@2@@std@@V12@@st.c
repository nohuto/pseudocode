/*
 * XREFs of ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x1800233D4
 * Callers:
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z @ 0x1800225D4 (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x1800227C0 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x180022D40 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x1800237EC (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180023840 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x180023CA4 (-_Growmap@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x18016377C (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180163824 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::deque<std::pair<std::string,std::string>>::push_back(_QWORD *a1, size_t *a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  void *v9; // rax
  size_t *v10; // rbx
  size_t v11; // rsi
  const void *v12; // rdx
  unsigned __int64 v13; // rax
  void *v14; // rcx
  __int64 *v15; // rax
  __int64 result; // rax

  v4 = a1[4];
  v5 = a1[2];
  if ( v5 <= v4 + 1 )
  {
    std::deque<std::pair<std::string,std::string>>::_Growmap(a1);
    v5 = a1[2];
    v4 = a1[4];
  }
  v6 = v5 - 1;
  a1[3] &= v6;
  v7 = (a1[3] + v4) & v6;
  v8 = a1[1];
  if ( !*(_QWORD *)(v8 + 8 * v7) )
  {
    v9 = operator new(0x40uLL);
    if ( !v9 )
      std::_Xbad_alloc();
    *(_QWORD *)(a1[1] + 8 * v7) = v9;
    v8 = a1[1];
  }
  v10 = *(size_t **)(v8 + 8 * v7);
  v10[3] = 15LL;
  v10[2] = 0LL;
  *(_BYTE *)v10 = 0;
  v11 = a2[2];
  if ( v10 == a2 )
  {
    std::string::erase(v10, v11);
    std::string::erase(v10, 0LL, 0LL);
  }
  else if ( (unsigned __int8)std::string::_Grow(v10, v11, 0LL) )
  {
    if ( a2[3] < 0x10 )
      v12 = a2;
    else
      v12 = (const void *)*a2;
    v13 = v10[3];
    if ( v13 < 0x10 )
      v14 = v10;
    else
      v14 = (void *)*v10;
    if ( v11 )
    {
      memcpy_0(v14, v12, v11);
      v13 = v10[3];
    }
    if ( v13 >= 0x10 )
      v15 = (__int64 *)*v10;
    else
      v15 = (__int64 *)v10;
    v10[2] = v11;
    *((_BYTE *)v15 + v11) = 0;
  }
  v10[7] = 15LL;
  v10[6] = 0LL;
  *((_BYTE *)v10 + 32) = 0;
  result = std::string::assign(v10 + 4);
  ++a1[4];
  return result;
}
