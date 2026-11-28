/*
 * XREFs of ??0?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEBU01@@Z @ 0x180049498
 * Callers:
 *     ??$?0AEBU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEBU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x1802914EC (--$-0AEBU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@@-$_.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180049450 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18005B934 (-_Xlen_string@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802AE6A8 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::pair<std::string const,std::string>::pair<std::string const,std::string>(
        __int64 a1,
        __int64 a2)
{
  void *v4; // rsi
  unsigned __int64 v5; // r14
  _OWORD *v6; // r13
  __int64 v7; // rdi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbp
  size_t v10; // rcx
  void *v11; // rax
  _QWORD *v12; // r14
  unsigned __int64 v13; // rbp
  void *v14; // rax

  *(_OWORD *)a1 = 0LL;
  v4 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v5 = *(_QWORD *)(a2 + 16);
  v6 = (_OWORD *)a2;
  if ( *(_QWORD *)(a2 + 24) > 0xFuLL )
    v6 = *(_OWORD **)a2;
  v7 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v5 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  *(_QWORD *)(a1 + 24) = 15LL;
  v8 = 0x8000000000000000uLL;
  if ( v5 <= 0xF )
  {
    *(_QWORD *)(a1 + 16) = v5;
    *(_OWORD *)a1 = *v6;
    goto LABEL_17;
  }
  v9 = v5 | 0xF;
  if ( (v5 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v9 < 0x16 )
      v9 = 22LL;
    v10 = v9 + 1;
    if ( v9 + 1 < 0x1000 )
    {
      if ( v9 == -1LL )
        v11 = 0LL;
      else
        v11 = operator new(v10);
      goto LABEL_16;
    }
  }
  else
  {
    v9 = 0x7FFFFFFFFFFFFFFFLL;
    v10 = 0x8000000000000000uLL;
  }
  v11 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v10);
LABEL_16:
  *(_QWORD *)a1 = v11;
  *(_QWORD *)(a1 + 16) = v5;
  *(_QWORD *)(a1 + 24) = v9;
  memcpy_0(v11, v6, v5 + 1);
LABEL_17:
  v12 = (_QWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v13 = *(_QWORD *)(a2 + 48);
  if ( *(_QWORD *)(a2 + 56) > 0xFuLL )
    v12 = (_QWORD *)*v12;
  if ( v13 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  *(_QWORD *)(a1 + 56) = 15LL;
  if ( v13 > 0xF )
  {
    if ( (v13 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_27;
    v7 = v13 | 0xF;
    if ( (v13 | 0xF) < 0x16 )
      v7 = 22LL;
    v8 = v7 + 1;
    if ( (unsigned __int64)(v7 + 1) < 0x1000 )
    {
      if ( v7 == -1 )
      {
LABEL_31:
        *(_QWORD *)(a1 + 32) = v4;
        *(_QWORD *)(a1 + 48) = v13;
        *(_QWORD *)(a1 + 56) = v7;
        memcpy_0(v4, v12, v13 + 1);
        return a1;
      }
      v14 = operator new(v7 + 1);
    }
    else
    {
LABEL_27:
      v14 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v8);
    }
    v4 = v14;
    goto LABEL_31;
  }
  *(_QWORD *)(a1 + 48) = v13;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)v12;
  return a1;
}
