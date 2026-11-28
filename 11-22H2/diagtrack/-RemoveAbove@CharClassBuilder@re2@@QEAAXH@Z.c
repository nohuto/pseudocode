/*
 * XREFs of ?RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z @ 0x1802C84D8
 * Callers:
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802CF46C (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 * Callees:
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@std@@_N@1@AEBURuneRange@re2@@@Z @ 0x1802C6FF4 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allo_ea_1802C6FF4.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@2@V32@@Z @ 0x1802C9444 (-erase@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocator@URuneRange@re2@@@st.c)
 *     ?find@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@2@AEBURuneRange@re2@@@Z @ 0x1802C9494 (-find@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocator@URuneRange@re2@@@std.c)
 */

void __fastcall re2::CharClassBuilder::RemoveAbove(re2::CharClassBuilder *this, int a2)
{
  __int64 v4; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v5[8]; // [rsp+28h] [rbp-18h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v7; // [rsp+70h] [rbp+30h] BYREF
  int v8; // [rsp+78h] [rbp+38h] BYREF
  int v9; // [rsp+7Ch] [rbp+3Ch]

  if ( a2 < 1114111 )
  {
    if ( a2 < 122 )
    {
      if ( a2 >= 97 )
      {
        *((_DWORD *)this + 1) &= 0x3FFFFFFu >> (122 - a2);
LABEL_10:
        v9 = 1114111;
        v8 = a2 + 1;
        while ( 1 )
        {
          std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::find(
            (char *)this + 16,
            &v4,
            &v8);
          if ( v4 == *((_QWORD *)this + 2) )
            break;
          v7 = *(_QWORD *)(v4 + 28);
          std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::erase(
            (char *)this + 16,
            v5);
          *((_DWORD *)this + 2) = v7 + *((_DWORD *)this + 2) - HIDWORD(v7) - 1;
          if ( (int)v7 <= a2 )
          {
            HIDWORD(v7) = a2;
            std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::insert<0,0>(
              (__int64 *)this + 2,
              (__int64)v6,
              (__int64)&v7);
            *((_DWORD *)this + 2) += HIDWORD(v7) - v7 + 1;
          }
        }
        return;
      }
      *((_DWORD *)this + 1) = 0;
    }
    if ( a2 < 90 )
    {
      if ( a2 >= 65 )
        *(_DWORD *)this &= 0x3FFFFFFu >> (90 - a2);
      else
        *(_DWORD *)this = 0;
    }
    goto LABEL_10;
  }
}
