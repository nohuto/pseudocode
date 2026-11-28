/*
 * XREFs of ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x1802D9FDC
 * Callers:
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1802CCFE0 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CD29C (-DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802CF46C (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?PushRepeatOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@AEBVStringPiece@3@_N@Z @ 0x1802CF5B4 (-PushRepeatOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@AEBVStringPiece@3@_N@Z.c)
 *     ?PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z @ 0x1802CF6D0 (-PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x1800194A0 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Regexp::ComputeSimple(re2::Regexp *this)
{
  unsigned int v2; // edx
  char v3; // r8
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  int v8; // eax
  char *v9; // rbx
  int i; // ecx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned __int8 ***v14; // rax
  char *v16; // rax
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  LogMessage *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  bool v26; // zf
  __int64 v27; // rax
  _BYTE v28[248]; // [rsp+20h] [rbp-F8h] BYREF

  v2 = *(unsigned __int8 *)this;
  v3 = 1;
  if ( v2 > 0xB )
  {
    if ( v2 <= 0x11 )
    {
      if ( v2 == 17 )
        return v3;
      v17 = v2 - 12;
      if ( !v17 )
        return v3;
      v18 = v17 - 1;
      if ( !v18 )
        return v3;
      v19 = v18 - 1;
      if ( !v19 )
        return v3;
      v20 = v19 - 1;
      if ( !v20 )
        return v3;
LABEL_42:
      if ( v20 == 1 )
        return v3;
      goto LABEL_43;
    }
    v21 = v2 - 18;
    if ( !v21 )
      return v3;
    v22 = v21 - 1;
    if ( !v22 )
      return v3;
    v20 = v22 - 1;
    if ( v20 )
      goto LABEL_42;
    v25 = *((_QWORD *)this + 4);
    if ( v25 )
    {
      if ( !*(_DWORD *)(v25 + 8) )
        return 0;
      v26 = *(_DWORD *)(v25 + 8) == 1114112;
    }
    else
    {
      v27 = *((_QWORD *)this + 3);
      if ( !*(_DWORD *)(v27 + 4) )
        return 0;
      v26 = *(_DWORD *)(v27 + 4) == 1114112;
    }
    if ( !v26 )
      return v3;
    return 0;
  }
  if ( v2 != 11 )
  {
    if ( v2 <= 6 )
    {
      if ( v2 == 6 )
        goto LABEL_10;
      v4 = v2 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            v7 = v6 - 1;
            if ( v7 )
            {
              if ( v7 == 1 )
              {
LABEL_10:
                v8 = *((unsigned __int16 *)this + 3);
                v9 = (char *)this + 8;
                if ( (unsigned __int16)v8 > 1u )
                  v9 = *(char **)v9;
                for ( i = 0; i < v8; ++i )
                {
                  if ( !*(_BYTE *)(*(_QWORD *)v9 + 1LL) )
                    return 0;
                  v9 += 8;
                }
                return v3;
              }
              goto LABEL_43;
            }
          }
        }
      }
      return v3;
    }
    v11 = v2 - 7;
    if ( !v11 || (v12 = v11 - 1) == 0 || (v13 = v12 - 1) == 0 )
    {
      v14 = (unsigned __int8 ***)((char *)this + 8);
      if ( *((_WORD *)this + 3) > 1u )
        v14 = (unsigned __int8 ***)*v14;
      if ( !*((_BYTE *)*v14 + 1)
        || *(_BYTE *)*v14 == 1
        || *(_BYTE *)*v14 == 2
        || *(_BYTE *)*v14 == 7
        || (unsigned int)*(unsigned __int8 *)*v14 - 8 <= 1 )
      {
        return 0;
      }
      return v3;
    }
    if ( v13 == 1 )
      return 0;
LABEL_43:
    v23 = LogMessage::LogMessage((LogMessage *)v28, "OSS\\re2\\2020-11-01\\src\\re2\\simplify.cc", 0x61u);
    v24 = std::operator<<<std::char_traits<char>>((__int64)v23 + 8, (__int64)"Case not handled in ComputeSimple: ");
    std::operator<<<std::char_traits<char>>(v24, *(_BYTE *)this);
    LogMessage::~LogMessage((LogMessage *)v28);
    return 0;
  }
  v16 = (char *)this + 8;
  if ( *((_WORD *)this + 3) > 1u )
    v16 = *(char **)v16;
  return *(_BYTE *)(*(_QWORD *)v16 + 1LL) != 0;
}
