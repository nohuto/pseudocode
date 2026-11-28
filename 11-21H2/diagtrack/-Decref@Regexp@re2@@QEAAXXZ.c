/*
 * XREFs of ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C
 * Callers:
 *     ??1RE2@re2@@QEAA@XZ @ 0x18028801C (--1RE2@re2@@QEAA@XZ.c)
 *     ?Destroy@Regexp@re2@@AEAAXXZ @ 0x18028ACBC (-Destroy@Regexp@re2@@AEAAXXZ.c)
 *     ?StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z @ 0x18028B9D4 (-StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z.c)
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x18028D80C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     re2::IsAnchorEnd @ 0x18028DE5C (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x18028E018 (re2--IsAnchorStart.c)
 *     ??1ParseState@Regexp@re2@@QEAA@XZ @ 0x18028FBBC (--1ParseState@Regexp@re2@@QEAA@XZ.c)
 *     ?DoAlternation@ParseState@Regexp@re2@@QEAAXXZ @ 0x180290114 (-DoAlternation@ParseState@Regexp@re2@@QEAAXXZ.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18029014C (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802903E4 (-DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802904AC (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x180290B98 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x180291780 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802925B4 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?RemoveLeadingRegexp@Regexp@re2@@CAPEAV12@PEAV12@@Z @ 0x180292A38 (-RemoveLeadingRegexp@Regexp@re2@@CAPEAV12@PEAV12@@Z.c)
 *     ?RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z @ 0x180292AF8 (-RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802930CC (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     re2::ChildArgsChanged @ 0x18029D68C (re2--ChildArgsChanged.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x18029D920 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x18029DC10 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x18029DEC0 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x18029E338 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ??A?$map@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@@std@@QEAAAEAH$$QEAPEAVRegexp@re2@@@Z @ 0x18028A30C (--A-$map@PEAVRegexp@re2@@HU-$less@PEAVRegexp@re2@@@std@@V-$allocator@U-$pair@QEAVRegexp@re2@@H@s.c)
 *     ?Destroy@Regexp@re2@@AEAAXXZ @ 0x18028ACBC (-Destroy@Regexp@re2@@AEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@$0A@@std@@@std@@QEAA_KAEBQEAVRegexp@re2@@@Z @ 0x18028C398 (-erase@-$_Tree@V-$_Tmap_traits@PEAVRegexp@re2@@HU-$less@PEAVRegexp@re2@@@std@@V-$allocator@U-$pa.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Regexp::Decref(re2::Regexp *this)
{
  __int16 v2; // ax
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // esi
  __int16 v7; // ax
  re2::Regexp *v8; // [rsp+40h] [rbp+8h] BYREF
  re2::Regexp *v9; // [rsp+48h] [rbp+10h] BYREF
  PSRWLOCK v10; // [rsp+50h] [rbp+18h]

  v2 = *((_WORD *)this + 2);
  if ( v2 == -1 )
  {
    v3 = qword_180404D98;
    v10 = qword_180404D98;
    AcquireSRWLockExclusive(qword_180404D98);
    v8 = this;
    v6 = *(_DWORD *)std::map<re2::Regexp *,int>::operator[](v4, (unsigned __int64 *)&v8) - 1;
    v9 = this;
    if ( v6 >= 0xFFFF )
    {
      *(_DWORD *)std::map<re2::Regexp *,int>::operator[](v5, (unsigned __int64 *)&v9) = v6;
    }
    else
    {
      *((_WORD *)this + 2) = v6;
      std::_Tree<std::_Tmap_traits<re2::Regexp *,int,std::less<re2::Regexp *>,std::allocator<std::pair<re2::Regexp * const,int>>,0>>::erase(
        v5,
        &v9);
    }
    ReleaseSRWLockExclusive(v3);
  }
  else
  {
    v7 = v2 - 1;
    *((_WORD *)this + 2) = v7;
    if ( !v7 )
      re2::Regexp::Destroy(this);
  }
}
