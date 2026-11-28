/*
 * XREFs of ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x1802C82C4
 * Callers:
 *     re2::AddUGroup @ 0x1802CCD5C (re2--AddUGroup.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1802CE60C (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180062B84 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@1@@Z @ 0x180159734 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@std@@_N@1@AEBURuneRange@re2@@@Z @ 0x1802C6FF4 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allo_ea_1802C6FF4.c)
 *     ?_Reallocate_exactly@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAX_K@Z @ 0x1802C9294 (-_Reallocate_exactly@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@std@@@std@@AEAAX_K@Z.c)
 *     ?push_back@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@QEAAX$$QEAURuneRange@re2@@@Z @ 0x1802C9570 (-push_back@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@std@@@std@@QEAAX$$QEAURuneRang.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::CharClassBuilder::Negate(re2::CharClassBuilder *this)
{
  char *v2; // rsi
  __int64 *v3; // rax
  __int64 v4; // rbx
  int v5; // r9d
  _QWORD *v6; // rbx
  unsigned __int64 v7; // rbx
  char *i; // rcx
  _BYTE v9[16]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+70h] [rbp+20h] BYREF
  int v13; // [rsp+78h] [rbp+28h] BYREF
  int v14; // [rsp+7Ch] [rbp+2Ch]

  v10 = 0LL;
  v11 = 0LL;
  if ( *((_QWORD *)this + 3) != -1LL )
  {
    if ( (unsigned __int64)(*((_QWORD *)this + 3) + 1LL) > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    std::vector<re2::RuneRange>::_Reallocate_exactly(&v10);
  }
  v2 = (char *)this + 16;
  v3 = (__int64 *)*((_QWORD *)this + 2);
  v4 = *v3;
  v12 = v4;
  if ( (__int64 *)v4 == v3 )
  {
    LODWORD(v12) = 0;
LABEL_13:
    HIDWORD(v12) = 1114111;
    std::vector<re2::RuneRange>::push_back(&v10, &v12);
    goto LABEL_14;
  }
  v5 = 0;
  if ( *(_DWORD *)(v4 + 28) )
    goto LABEL_9;
  while ( 1 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v12);
    v4 = v12;
LABEL_9:
    if ( v4 == *(_QWORD *)v2 )
      break;
    v13 = v5;
    v14 = *(_DWORD *)(v4 + 28) - 1;
    std::vector<re2::RuneRange>::push_back(&v10, &v13);
  }
  if ( v5 <= 1114111 )
  {
    LODWORD(v12) = v5;
    goto LABEL_13;
  }
LABEL_14:
  v6 = *(_QWORD **)v2;
  std::_Tree_val<std::_Tree_simple_types<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>,void *>>>(
    (__int64)this + 16,
    (__int64)this + 16,
    *(char **)(*(_QWORD *)v2 + 8LL));
  v6[1] = v6;
  *v6 = v6;
  v6[2] = v6;
  *((_QWORD *)this + 3) = 0LL;
  v7 = 0LL;
  for ( i = (char *)v10; v7 < (__int64)(*((_QWORD *)&v10 + 1) - v10) >> 3; i = (char *)v10 )
    std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::insert<0,0>(
      (__int64 *)this + 2,
      (__int64)v9,
      (__int64)&i[8 * v7++]);
  *(_DWORD *)this = ~*(_DWORD *)this & 0x3FFFFFF;
  *((_DWORD *)this + 1) = ~*((_DWORD *)this + 1) & 0x3FFFFFF;
  *((_DWORD *)this + 2) = 1114112 - *((_DWORD *)this + 2);
  if ( i )
    std::_Deallocate<16,0>(i, (v11 - (_QWORD)i) & 0xFFFFFFFFFFFFFFF8uLL);
}
