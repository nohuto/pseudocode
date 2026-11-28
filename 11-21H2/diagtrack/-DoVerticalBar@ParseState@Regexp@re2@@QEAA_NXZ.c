/*
 * XREFs of ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802904AC
 * Callers:
 *     ?DoAlternation@ParseState@Regexp@re2@@QEAAXXZ @ 0x180290114 (-DoAlternation@ParseState@Regexp@re2@@QEAAXXZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18029014C (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x180290B98 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802925B4 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z @ 0x1802929D8 (-PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z.c)
 */

char __fastcall re2::Regexp::ParseState::DoVerticalBar(re2::Regexp::ParseState *this)
{
  _BYTE *v2; // rax
  unsigned __int8 *v3; // r8
  __int64 v4; // rcx
  re2::Regexp *v5; // r9
  char v6; // al
  int v7; // r10d
  re2::Regexp *v8; // rcx
  char *v10; // [rsp+30h] [rbp+8h]

  re2::Regexp::ParseState::MaybeConcatString(this, 0xFFFFFFFFLL, 0LL);
  v2 = (_BYTE *)*((_QWORD *)this + 4);
  if ( !v2 || *v2 >= 0x16u )
  {
    v10 = (char *)operator new(0x28uLL);
    *((_WORD *)v10 + 1) = *(_DWORD *)this;
    *(_WORD *)v10 = 2;
    *((_DWORD *)v10 + 1) = 1;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 1) = 0LL;
    *(_OWORD *)(v10 + 24) = 0LL;
    re2::Regexp::ParseState::PushRegexp(this, (struct re2::Regexp *)v10);
  }
  re2::Regexp::ParseState::DoCollapse((__int64)this, 5u);
  v3 = (unsigned __int8 *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    v4 = *((_QWORD *)v3 + 2);
    if ( v4 )
    {
      if ( *(_BYTE *)v4 == 23 )
      {
        v5 = *(re2::Regexp **)(v4 + 16);
        if ( !v5 )
        {
LABEL_10:
          *((_QWORD *)v3 + 2) = v5;
          *(_QWORD *)(v4 + 16) = v3;
          *((_QWORD *)this + 4) = v4;
          return 1;
        }
        if ( *v3 == 12 )
        {
          v6 = *(_BYTE *)v5;
          if ( *(_BYTE *)v5 != 12 )
          {
            if ( *v3 != 12 || v6 != 3 && v6 != 20 )
              goto LABEL_10;
            *((_QWORD *)v3 + 2) = *((_QWORD *)v5 + 2);
            *(_QWORD *)(v4 + 16) = v3;
            *((_QWORD *)this + 4) = v4;
            v8 = v5;
            goto LABEL_15;
          }
        }
        else if ( *(_BYTE *)v5 != 12 )
        {
          goto LABEL_10;
        }
        if ( *v3 > 0x14u )
          goto LABEL_10;
        v7 = 1052680;
        if ( !_bittest(&v7, *v3) )
          goto LABEL_10;
        *((_QWORD *)this + 4) = v4;
        v8 = (re2::Regexp *)v3;
LABEL_15:
        re2::Regexp::Decref(v8);
        return 1;
      }
    }
  }
  return re2::Regexp::ParseState::PushSimpleOp(this, 23LL);
}
