/*
 * XREFs of ?DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CBFFC
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CC9A0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?DoAlternation@ParseState@Regexp@re2@@QEAAXXZ @ 0x1802CBD08 (-DoAlternation@ParseState@Regexp@re2@@QEAAXXZ.c)
 *     ?FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z @ 0x1802CC580 (-FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802CE1CC (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x1802D8D3C (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 */

bool __fastcall re2::Regexp::ParseState::DoRightParen(re2::Regexp::ParseState *this)
{
  re2::Regexp::ParseState *v2; // rcx
  struct re2::Regexp *v3; // rsi
  struct re2::Regexp *v4; // rbx
  struct re2::Regexp *v5; // rax
  struct re2::Regexp **v6; // rcx

  re2::Regexp::ParseState::DoAlternation((re2::Regexp **)this);
  v3 = (struct re2::Regexp *)*((_QWORD *)this + 4);
  if ( v3 && (v4 = (struct re2::Regexp *)*((_QWORD *)v3 + 2)) != 0LL && *(_BYTE *)v4 == 22 )
  {
    *((_QWORD *)this + 4) = *((_QWORD *)v4 + 2);
    *(_DWORD *)this = *((unsigned __int16 *)v4 + 1);
    if ( *((int *)v4 + 6) <= 0 )
    {
      re2::Regexp::Decref(v4);
      v4 = v3;
    }
    else
    {
      *(_BYTE *)v4 = 11;
      *((_WORD *)v4 + 3) = 1;
      v5 = re2::Regexp::ParseState::FinishRegexp(v2, v3);
      v6 = (struct re2::Regexp **)((char *)v4 + 8);
      if ( *((_WORD *)v4 + 3) > 1u )
        v6 = (struct re2::Regexp **)*v6;
      *v6 = v5;
      *((_BYTE *)v4 + 1) = re2::Regexp::ComputeSimple(v4);
    }
    return re2::Regexp::ParseState::PushRegexp(this, v4);
  }
  else
  {
    **((_DWORD **)this + 3) = 7;
    *(_OWORD *)(*((_QWORD *)this + 3) + 8LL) = *(_OWORD *)((char *)this + 8);
    return 0;
  }
}
