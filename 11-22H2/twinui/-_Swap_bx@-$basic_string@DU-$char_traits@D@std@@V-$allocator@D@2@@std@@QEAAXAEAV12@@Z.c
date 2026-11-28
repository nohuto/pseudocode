/*
 * XREFs of ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x18042764C
 * Callers:
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@std@@@std@@@0@0@Z @ 0x1800D491C (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_.c)
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x180427104 (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$p_ea_180427104.c)
 * Callees:
 *     memcpy_0 @ 0x18009C8BF (memcpy_0.c)
 */

char __fastcall std::string::_Swap_bx(char *Src, char *a2)
{
  char *v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rax
  char *v6; // rdx
  signed __int64 v7; // rdi
  char v8; // cl
  __int64 v9; // rsi

  v3 = Src;
  if ( *((_QWORD *)Src + 3) < 0x10uLL )
  {
    if ( *((_QWORD *)a2 + 3) >= 0x10uLL )
    {
      v9 = *(_QWORD *)a2;
      if ( *((_QWORD *)Src + 2) != -1LL )
        LOBYTE(v5) = (unsigned __int8)memcpy_0(a2, Src, *((_QWORD *)Src + 2) + 1LL);
      *(_QWORD *)v3 = v9;
    }
    else if ( Src != a2 )
    {
      v6 = Src + 16;
      if ( Src != Src + 16 )
      {
        v7 = a2 - Src;
        do
        {
          LOBYTE(v5) = v3[v7];
          v8 = *v3;
          *v3 = v5;
          (v3++)[v7] = v8;
        }
        while ( v3 != v6 );
      }
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    if ( *((_QWORD *)a2 + 3) < 0x10uLL )
    {
      if ( *((_QWORD *)a2 + 2) != -1LL )
        LOBYTE(v5) = (unsigned __int8)memcpy_0(Src, a2, *((_QWORD *)a2 + 2) + 1LL);
    }
    else
    {
      v5 = *(_QWORD *)a2;
      *(_QWORD *)Src = *(_QWORD *)a2;
    }
    *(_QWORD *)a2 = v4;
  }
  return v5;
}
