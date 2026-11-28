/*
 * XREFs of ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x18028B110
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x18028B658 (-RequiredPrefix@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ?StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z @ 0x18028B9D4 (-StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z.c)
 *     re2::IsAnchorEnd @ 0x18028DE5C (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x18028E018 (re2--IsAnchorStart.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18029014C (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180292F0C (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Copy@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@@Z @ 0x18029D910 (-Copy@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@@Z.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x18029D920 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x18029DC10 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x18029DEC0 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?PreVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0PEA_N@Z @ 0x18029E1B0 (-PreVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0PEA_N@Z.c)
 *     ?ShortVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z @ 0x18029E280 (-ShortVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z.c)
 *     ?ShortVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z @ 0x18029E2E0 (-ShortVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z.c)
 *     ?SimplifyCharClass@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@@Z @ 0x18029E42C (-SimplifyCharClass@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@@Z.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x18029E4B0 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     std::call_once__lambda_ebcf45f6870af36d59ffd7287c1f30f9___ @ 0x180289F40 (std--call_once__lambda_ebcf45f6870af36d59ffd7287c1f30f9___.c)
 *     ??A?$map@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@@std@@QEAAAEAH$$QEAPEAVRegexp@re2@@@Z @ 0x18028A30C (--A-$map@PEAVRegexp@re2@@HU-$less@PEAVRegexp@re2@@@std@@V-$allocator@U-$pair@QEAVRegexp@re2@@H@s.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::Regexp *__fastcall re2::Regexp::Incref(re2::Regexp *this, __int64 a2)
{
  unsigned __int16 v3; // ax
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rcx
  _DWORD *v6; // rax
  re2::Regexp *v8; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK v9; // [rsp+38h] [rbp+10h]

  v3 = *((_WORD *)this + 2);
  if ( v3 < 0xFFFEu )
  {
    *((_WORD *)this + 2) = v3 + 1;
  }
  else
  {
    std::call_once__lambda_ebcf45f6870af36d59ffd7287c1f30f9___(65534LL, a2);
    v4 = qword_180404D98;
    v9 = qword_180404D98;
    AcquireSRWLockExclusive(qword_180404D98);
    v8 = this;
    if ( *((_WORD *)this + 2) == 0xFFFF )
    {
      v6 = (_DWORD *)std::map<re2::Regexp *,int>::operator[](v5, (unsigned __int64 *)&v8);
      ++*v6;
    }
    else
    {
      *(_DWORD *)std::map<re2::Regexp *,int>::operator[](v5, (unsigned __int64 *)&v8) = 0xFFFF;
      *((_WORD *)this + 2) = -1;
    }
    ReleaseSRWLockExclusive(v4);
  }
  return this;
}
