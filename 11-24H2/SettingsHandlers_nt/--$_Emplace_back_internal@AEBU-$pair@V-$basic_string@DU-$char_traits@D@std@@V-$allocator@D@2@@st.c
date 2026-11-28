/*
 * XREFs of ??$_Emplace_back_internal@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x180021DA4
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x180021840 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180049450 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18005B934 (-_Xlen_string@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAX_K@Z @ 0x1802A61F0 (-_Growmap@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std.c)
 *     memcpy_0 @ 0x1802AE6A8 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall std::deque<std::pair<std::string,std::string>>::_Emplace_back_internal<std::pair<std::string,std::string> const &>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rbx
  void *v7; // r14
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  _OWORD *result; // rax
  __int64 v11; // rdi
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rbp
  size_t v14; // rcx
  void *v15; // rax
  _QWORD *v16; // r15
  unsigned __int64 v17; // rbp
  void *v18; // rax
  void *Src; // [rsp+60h] [rbp+8h]

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<std::pair<std::string,std::string>>::_Growmap(a1);
  v4 = a1[2] - 1LL;
  v5 = a1[3] & v4;
  a1[3] = v5;
  v6 = (a1[4] + v5) & v4;
  v7 = 0LL;
  if ( !*(_QWORD *)(a1[1] + 8 * v6) )
    *(_QWORD *)(a1[1] + 8 * v6) = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
  v8 = *(_QWORD *)(a1[1] + 8 * v6);
  *(_OWORD *)v8 = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_QWORD *)(v8 + 24) = 0LL;
  v9 = *(_QWORD *)(a2 + 16);
  result = (_OWORD *)a2;
  Src = (void *)a2;
  if ( *(_QWORD *)(a2 + 24) > 0xFuLL )
  {
    result = *(_OWORD **)a2;
    Src = *(void **)a2;
  }
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v9 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  *(_QWORD *)(v8 + 24) = 15LL;
  v12 = 0x8000000000000000uLL;
  if ( v9 <= 0xF )
  {
    *(_QWORD *)(v8 + 16) = v9;
    *(_OWORD *)v8 = *result;
    goto LABEL_21;
  }
  v13 = v9 | 0xF;
  if ( (v9 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v13 < 0x16 )
      v13 = 22LL;
    v14 = v13 + 1;
    if ( v13 + 1 < 0x1000 )
    {
      if ( v13 == -1LL )
        v15 = 0LL;
      else
        v15 = operator new(v14);
      goto LABEL_20;
    }
  }
  else
  {
    v13 = 0x7FFFFFFFFFFFFFFFLL;
    v14 = 0x8000000000000000uLL;
  }
  v15 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v14);
LABEL_20:
  *(_QWORD *)v8 = v15;
  *(_QWORD *)(v8 + 16) = v9;
  *(_QWORD *)(v8 + 24) = v13;
  result = memcpy_0(v15, Src, v9 + 1);
LABEL_21:
  v16 = (_QWORD *)(a2 + 32);
  *(_OWORD *)(v8 + 32) = 0LL;
  *(_QWORD *)(v8 + 48) = 0LL;
  *(_QWORD *)(v8 + 56) = 0LL;
  v17 = *(_QWORD *)(a2 + 48);
  if ( *(_QWORD *)(a2 + 56) > 0xFuLL )
    v16 = (_QWORD *)*v16;
  if ( v17 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  *(_QWORD *)(v8 + 56) = 15LL;
  if ( v17 > 0xF )
  {
    if ( (v17 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_31;
    v11 = v17 | 0xF;
    if ( (v17 | 0xF) < 0x16 )
      v11 = 22LL;
    v12 = v11 + 1;
    if ( (unsigned __int64)(v11 + 1) < 0x1000 )
    {
      if ( v11 == -1 )
      {
LABEL_35:
        *(_QWORD *)(v8 + 32) = v7;
        *(_QWORD *)(v8 + 48) = v17;
        *(_QWORD *)(v8 + 56) = v11;
        result = memcpy_0(v7, v16, v17 + 1);
        goto LABEL_36;
      }
      v18 = operator new(v11 + 1);
    }
    else
    {
LABEL_31:
      v18 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v12);
    }
    v7 = v18;
    goto LABEL_35;
  }
  *(_QWORD *)(v8 + 48) = v17;
  *(_OWORD *)(v8 + 32) = *(_OWORD *)v16;
LABEL_36:
  ++a1[4];
  return result;
}
