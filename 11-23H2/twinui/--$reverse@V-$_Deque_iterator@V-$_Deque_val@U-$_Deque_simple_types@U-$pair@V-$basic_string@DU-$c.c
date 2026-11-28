/*
 * XREFs of ??$reverse@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@@std@@@std@@YAXV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@@0@0@Z @ 0x1800557D4
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@@1@00@Z @ 0x180055884 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_180055884.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18009B6F4 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18009B784 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@std@@@std@@@0@0@Z @ 0x1800D429C (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_.c)
 */

__int64 __fastcall std::reverse<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 ***v2; // r8
  __int64 v3; // rbx
  __int64 *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbp
  __int64 ***v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rsi
  __int64 result; // rax
  __int128 v13; // [rsp+20h] [rbp-58h]
  __int128 v14; // [rsp+30h] [rbp-48h]
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF
  __int128 v16; // [rsp+50h] [rbp-28h] BYREF
  char v17; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(__int64 ****)a2;
  v3 = 0LL;
  v6 = 0LL;
  if ( *(_QWORD *)a2 )
  {
    if ( *v2 )
    {
      v6 = **v2;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v17, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v17);
      v6 = 0LL;
    }
  }
  v7 = *(_QWORD *)(a2 + 16);
  v8 = 0LL;
  if ( v6 )
    v8 = *v6;
  v9 = *(__int64 ****)a1;
  v10 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    if ( *v9 )
    {
      v10 = **v9;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v17, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v17);
      v10 = 0LL;
    }
  }
  v11 = *(_QWORD *)(a1 + 16);
  if ( v10 )
    v3 = *v10;
  *(_QWORD *)&v14 = v8;
  *(_QWORD *)&v13 = v3;
  while ( 1 )
  {
    result = v11;
    *((_QWORD *)&v13 + 1) = v11;
    if ( v11 == v7 )
      break;
    *((_QWORD *)&v14 + 1) = --v7;
    if ( v11 == v7 )
      break;
    v15 = v14;
    v16 = v13;
    std::iter_swap<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>>>>(
      &v16,
      &v15);
    ++v11;
  }
  return result;
}
