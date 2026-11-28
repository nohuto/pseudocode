/*
 * XREFs of ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CD364
 * Callers:
 *     ?DoAlternation@ParseState@Regexp@re2@@QEAAXXZ @ 0x1802CCFA8 (-DoAlternation@ParseState@Regexp@re2@@QEAAXXZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CDC40 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C7B5C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1802CCFE0 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x1802CD9E4 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802CF46C (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z @ 0x1802CF88C (-PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z.c)
 */

char __fastcall re2::Regexp::ParseState::DoVerticalBar(re2::Regexp **this)
{
  re2::Regexp *v2; // rax
  re2::Regexp *v3; // rcx
  re2::Regexp **v4; // rdx
  re2::Regexp *v5; // r8
  char v6; // r9
  char *v8; // [rsp+30h] [rbp+8h]

  re2::Regexp::ParseState::MaybeConcatString(this, 0xFFFFFFFFLL, 0LL);
  v2 = this[4];
  if ( !v2 || *(_BYTE *)v2 >= 0x16u )
  {
    v8 = (char *)operator new(0x28uLL);
    *((_WORD *)v8 + 1) = *(_DWORD *)this;
    *(_WORD *)v8 = 2;
    *((_DWORD *)v8 + 1) = 1;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *(_OWORD *)(v8 + 24) = 0LL;
    re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)this, (struct re2::Regexp *)v8);
  }
  re2::Regexp::ParseState::DoCollapse((__int64)this, 5u);
  v3 = this[4];
  if ( v3 )
  {
    v4 = (re2::Regexp **)*((_QWORD *)v3 + 2);
    if ( v4 )
    {
      if ( *(_BYTE *)v4 == 23 )
      {
        v5 = v4[2];
        if ( !v5 )
          goto LABEL_19;
        if ( *(_BYTE *)v3 == 12 )
        {
          v6 = 12;
          if ( *(_BYTE *)v5 != 12 )
          {
            if ( *(_BYTE *)v5 == 3 || *(_BYTE *)v5 == 20 )
            {
              *((_QWORD *)v3 + 2) = *((_QWORD *)v5 + 2);
              v4[2] = v3;
              v3 = v5;
LABEL_14:
              this[4] = (re2::Regexp *)v4;
              re2::Regexp::Decref(v3);
              return 1;
            }
LABEL_19:
            *((_QWORD *)v3 + 2) = v5;
            v4[2] = v3;
            this[4] = (re2::Regexp *)v4;
            return 1;
          }
        }
        else
        {
          if ( *(_BYTE *)v5 != 12 )
            goto LABEL_19;
          v6 = *(_BYTE *)v3;
        }
        if ( v6 == 3 || ((*(_BYTE *)v3 - 12) & 0xF7) == 0 )
          goto LABEL_14;
        goto LABEL_19;
      }
    }
  }
  return re2::Regexp::ParseState::PushSimpleOp(this, 23LL);
}
