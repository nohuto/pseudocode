/*
 * XREFs of ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1802C6118
 * Callers:
 *     re2::AddFoldedRange @ 0x1802CB90C (re2--AddFoldedRange.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x1802CBA3C (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x1802CBABC (re2--AddUGroup.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1802CD36C (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?PushDot@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CDFB8 (-PushDot@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x1802CE070 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CECF0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@std@@_N@1@$$QEAURuneRange@re2@@@Z @ 0x1802C5D20 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocator@URuneRa.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@2@V32@@Z @ 0x1802C81A4 (-erase@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocator@URuneRange@re2@@@st.c)
 *     ?find@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@2@AEBURuneRange@re2@@@Z @ 0x1802C81F4 (-find@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocator@URuneRange@re2@@@std.c)
 */

char __fastcall re2::CharClassBuilder::AddRange(re2::CharClassBuilder *this, int a2, int a3)
{
  int v3; // ebx
  int v4; // edi
  int v6; // edx
  int v7; // r8d
  int v8; // ecx
  int v9; // r8d
  _QWORD *v10; // rsi
  int v11; // edx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v14[24]; // [rsp+28h] [rbp-18h] BYREF
  int v15; // [rsp+78h] [rbp+38h] BYREF
  int v16; // [rsp+7Ch] [rbp+3Ch]

  v3 = a3;
  v4 = a2;
  if ( a3 < a2 )
    return 0;
  v6 = 122;
  if ( v4 <= 122 )
  {
    v7 = 65;
    if ( v3 >= 65 )
    {
      v8 = 90;
      if ( v4 >= 65 )
        v7 = v4;
      if ( v3 <= 90 )
        v8 = v3;
      if ( v7 <= v8 )
        *(_DWORD *)this |= ((1 << (v8 - v7 + 1)) - 1) << (v7 - 65);
      v9 = 97;
      if ( v4 >= 97 )
        v9 = v4;
      if ( v3 <= 122 )
        v6 = v3;
      if ( v9 <= v6 )
        *((_DWORD *)this + 1) |= ((1 << (v6 - v9 + 1)) - 1) << (v9 - 97);
    }
  }
  v10 = (_QWORD *)((char *)this + 16);
  v15 = v4;
  v16 = v4;
  std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::find(
    (char *)this + 16,
    &v13,
    &v15);
  if ( v13 != *((_QWORD *)this + 2) && *(_DWORD *)(v13 + 28) <= v4 && v3 <= *(_DWORD *)(v13 + 32) )
    return 0;
  if ( v4 > 0 )
  {
    v15 = v4 - 1;
    v16 = v4 - 1;
    std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::find(
      (char *)this + 16,
      &v13,
      &v15);
    if ( v13 != *v10 )
    {
      v4 = *(_DWORD *)(v13 + 28);
      if ( *(_DWORD *)(v13 + 32) > v3 )
        v3 = *(_DWORD *)(v13 + 32);
      *((_DWORD *)this + 2) += v4 - *(_DWORD *)(v13 + 32) - 1;
      std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::erase(
        (char *)this + 16,
        &v15);
    }
  }
  if ( v3 < 1114111 )
  {
    v15 = v3 + 1;
    v16 = v3 + 1;
    std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::find(
      (char *)this + 16,
      &v13,
      &v15);
    if ( v13 != *v10 )
    {
      v3 = *(_DWORD *)(v13 + 32);
      *((_DWORD *)this + 2) += *(_DWORD *)(v13 + 28) - v3 - 1;
      std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::erase(
        (char *)this + 16,
        &v15);
    }
  }
  v15 = v4;
  v16 = v3;
  while ( 1 )
  {
    std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::find(
      (char *)this + 16,
      &v13,
      &v15);
    if ( v13 == *v10 )
      break;
    *((_DWORD *)this + 2) = *((_DWORD *)this + 2) - 1 + *(_DWORD *)(v13 + 28) - *(_DWORD *)(v13 + 32);
    std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::erase(
      (char *)this + 16,
      v14);
  }
  v11 = *((_DWORD *)this + 2) - v4;
  v15 = v4;
  v16 = v3;
  *((_DWORD *)this + 2) = v3 + v11 + 1;
  std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::insert<0,0>(
    (__int64 *)this + 2,
    (__int64)v14,
    (__int64)&v15);
  return 1;
}
