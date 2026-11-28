/*
 * XREFs of ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802CF46C
 * Callers:
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1802CD1AC (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     ?DoLeftParenNoCapture@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CD244 (-DoLeftParenNoCapture@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CD29C (-DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CD364 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CDC40 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?PushDot@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CF258 (-PushDot@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x1802CF310 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 *     ?PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z @ 0x1802CF88C (-PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C7B5C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z @ 0x1802C84D8 (-RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@2@AEBURuneRange@re2@@@Z @ 0x1802C9494 (-find@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocator@URuneRange@re2@@@std.c)
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x1802CD9E4 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x1802D9FDC (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 */

bool __fastcall re2::Regexp::ParseState::PushRegexp(re2::Regexp::ParseState *this, struct re2::Regexp *a2)
{
  re2::CharClassBuilder *v4; // rcx
  __int64 v5; // rax
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // ebp
  int v10; // ebp
  int v11; // eax
  bool result; // al
  struct re2::Regexp *v13; // [rsp+50h] [rbp+8h] BYREF
  char v14; // [rsp+58h] [rbp+10h] BYREF

  re2::Regexp::ParseState::MaybeConcatString((__int64)this, -1, 0);
  if ( *(_BYTE *)a2 == 20 )
  {
    v4 = (re2::CharClassBuilder *)*((_QWORD *)a2 + 4);
    if ( v4 )
    {
      re2::CharClassBuilder::RemoveAbove(v4, *((_DWORD *)this + 11));
      v5 = *((_QWORD *)a2 + 4);
      if ( *(_DWORD *)(v5 + 8) == 1 )
      {
        v6 = *(_DWORD *)(**(_QWORD **)(v5 + 16) + 28LL);
        re2::Regexp::Decref(a2);
        a2 = (struct re2::Regexp *)operator new(0x28uLL);
        v13 = a2;
        v7 = *(_DWORD *)this;
        *(_WORD *)a2 = 3;
        *((_WORD *)a2 + 1) = v7;
        *((_DWORD *)a2 + 1) = 1;
        *((_QWORD *)a2 + 2) = 0LL;
        *((_QWORD *)a2 + 1) = 0LL;
        *(_OWORD *)((char *)a2 + 24) = 0LL;
        *((_DWORD *)a2 + 6) = v6;
      }
      else if ( *(_DWORD *)(v5 + 8) == 2 )
      {
        v8 = *(_QWORD *)(v5 + 16);
        v9 = *(_DWORD *)(*(_QWORD *)v8 + 28LL);
        if ( (unsigned int)(v9 - 65) <= 0x19 )
        {
          v10 = v9 + 32;
          LODWORD(v13) = v10;
          HIDWORD(v13) = v10;
          if ( *std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::find(
                  (__int64 *)(v5 + 16),
                  (__int64)&v14,
                  (int *)&v13) != v8 )
          {
            re2::Regexp::Decref(a2);
            a2 = (struct re2::Regexp *)operator new(0x28uLL);
            v13 = a2;
            v11 = *(_DWORD *)this | 1;
            *(_WORD *)a2 = 3;
            *((_WORD *)a2 + 1) = v11;
            *((_DWORD *)a2 + 1) = 1;
            *((_QWORD *)a2 + 2) = 0LL;
            *((_QWORD *)a2 + 1) = 0LL;
            *(_OWORD *)((char *)a2 + 24) = 0LL;
            *((_DWORD *)a2 + 6) = v10;
          }
        }
      }
    }
  }
  if ( *(_BYTE *)a2 < 0x16u )
    *((_BYTE *)a2 + 1) = re2::Regexp::ComputeSimple(a2);
  result = 1;
  *((_QWORD *)a2 + 2) = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = a2;
  return result;
}
