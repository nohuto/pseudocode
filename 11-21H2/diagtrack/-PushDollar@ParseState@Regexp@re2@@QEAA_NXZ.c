/*
 * XREFs of ?PushDollar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x180292358
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ?PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z @ 0x1802929D8 (-PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z.c)
 */

__int64 __fastcall re2::Regexp::ParseState::PushDollar(re2::Regexp::ParseState *this)
{
  int v1; // edi
  __int64 result; // rax

  v1 = *(_DWORD *)this;
  if ( (*(_DWORD *)this & 0x10) == 0 )
    return re2::Regexp::ParseState::PushSimpleOp(this, 15LL);
  *(_DWORD *)this = v1 | 0x2000;
  result = re2::Regexp::ParseState::PushSimpleOp(this, 19LL);
  *(_DWORD *)this = v1;
  return result;
}
