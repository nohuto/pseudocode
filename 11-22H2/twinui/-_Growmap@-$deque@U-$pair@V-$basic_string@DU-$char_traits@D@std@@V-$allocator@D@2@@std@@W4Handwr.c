/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x180056324
 * Callers:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@2@@Z @ 0x1800314AC (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Handw.c)
 *     ?push_front@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@2@@Z @ 0x1800561B8 (-push_front@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Hand.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B728 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 */

void __fastcall std::deque<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType>>::_Growmap(
        _QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  char *v6; // rax
  char *v7; // r15
  __int64 v8; // r14
  size_t v9; // rbx
  char *v10; // rax
  const void *v11; // rdx
  char *v12; // rcx
  char *v13; // rax
  void *v14; // rcx
  char *v15; // rcx
  size_t v16; // r8
  char *v17; // rax

  v1 = a1[2];
  v3 = 1LL;
  if ( v1 )
    v3 = v1;
  while ( 1 )
  {
    v4 = v3 - v1;
    if ( v3 >= 8 )
    {
      if ( v4 )
        break;
    }
    if ( 0x666666666666666LL - v3 < v3 )
      std::_Xlength_error("deque<T> too long");
    v3 *= 2LL;
  }
  v5 = a1[3];
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL || (v6 = (char *)operator new(8 * v3), (v7 = v6) == 0LL) )
    std::_Xbad_alloc();
  v8 = 8 * v5;
  v9 = (8LL * a1[2] - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL;
  v10 = (char *)memmove_0(&v6[8 * v5], (const void *)(a1[1] + 8 * v5), v9);
  v11 = (const void *)a1[1];
  v12 = &v10[v9];
  if ( v5 > v4 )
  {
    memmove_0(v12, v11, 8 * v4);
    v17 = (char *)memmove_0(v7, (const void *)(a1[1] + 8 * v4), (v8 - 8 * v4) & 0xFFFFFFFFFFFFFFF8uLL);
    v16 = 8 * v4;
    v15 = &v17[(v8 - 8 * v4) & 0xFFFFFFFFFFFFFFF8uLL];
    goto LABEL_19;
  }
  v13 = (char *)memmove_0(v12, v11, 8 * v5) + 8 * v5;
  if ( v4 != v5 )
    memset_0(v13, 0, 8 * (v4 - v5));
  if ( v5 )
  {
    v15 = v7;
    v16 = 8 * v5;
LABEL_19:
    memset_0(v15, 0, v16);
  }
  v14 = (void *)a1[1];
  if ( v14 )
    operator delete(v14);
  a1[2] += v4;
  a1[1] = v7;
}
