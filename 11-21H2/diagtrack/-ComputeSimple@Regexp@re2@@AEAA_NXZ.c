/*
 * XREFs of ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x18029D71C
 * Callers:
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18029014C (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802903E4 (-DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802925B4 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?PushRepeatOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@AEBVStringPiece@3@_N@Z @ 0x1802926FC (-PushRepeatOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@AEBVStringPiece@3@_N@Z.c)
 *     ?PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z @ 0x18029281C (-PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x18006F7F4 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Regexp::ComputeSimple(re2::Regexp *this)
{
  unsigned __int8 v2; // al
  char v3; // dl
  char *v5; // rax
  unsigned __int8 *v6; // rcx
  unsigned __int8 v7; // al
  _QWORD *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rcx
  char *v11; // rax
  LogMessage *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  bool v15; // zf
  __int64 v16; // rax
  _BYTE v17[248]; // [rsp+20h] [rbp-F8h] BYREF

  v2 = *(_BYTE *)this;
  v3 = 1;
  if ( *(_BYTE *)this > 0xBu )
  {
    if ( v2 <= 0x13u )
      return v3;
    if ( v2 != 20 )
    {
      if ( v2 != 21 )
        goto LABEL_29;
      return v3;
    }
    v14 = *((_QWORD *)this + 4);
    if ( v14 )
    {
      if ( *(_DWORD *)(v14 + 8) )
      {
        v15 = *(_DWORD *)(v14 + 8) == 1114112;
        goto LABEL_35;
      }
    }
    else
    {
      v16 = *((_QWORD *)this + 3);
      if ( *(_DWORD *)(v16 + 4) )
      {
        v15 = *(_DWORD *)(v16 + 4) == 1114112;
LABEL_35:
        if ( v15 )
          return 0;
        return v3;
      }
    }
    return 0;
  }
  if ( *(_BYTE *)this != 11 )
  {
    if ( !v2 )
      goto LABEL_29;
    if ( v2 > 4u )
    {
      if ( v2 <= 6u )
      {
        v8 = (_QWORD *)((char *)this + 8);
        if ( *((_WORD *)this + 3) > 1u )
          v8 = (_QWORD *)*v8;
        v9 = *((unsigned __int16 *)this + 3);
        if ( *((_WORD *)this + 3) )
        {
          v10 = 0LL;
          while ( *(_BYTE *)(v8[v10] + 1LL) )
          {
            if ( ++v10 >= v9 )
              return v3;
          }
          return 0;
        }
      }
      else
      {
        if ( v2 > 9u )
        {
          if ( v2 == 10 )
            return 0;
LABEL_29:
          v12 = LogMessage::LogMessage((LogMessage *)v17, "OSS\\re2\\2020-11-01\\src\\re2\\simplify.cc", 0x61u);
          v13 = std::operator<<<std::char_traits<char>>(
                  (__int64)v12 + 8,
                  (__int64)"Case not handled in ComputeSimple: ");
          std::operator<<<std::char_traits<char>>(v13, *(_BYTE *)this);
          LogMessage::~LogMessage((LogMessage *)v17);
          return 0;
        }
        v5 = (char *)this + 8;
        if ( *((_WORD *)this + 3) > 1u )
          v5 = *(char **)v5;
        v6 = *(unsigned __int8 **)v5;
        if ( !*(_BYTE *)(*(_QWORD *)v5 + 1LL) )
          return 0;
        v7 = *v6;
        if ( *v6 )
        {
          if ( v7 <= 2u || (unsigned __int8)(v7 - 7) <= 2u )
            return 0;
        }
      }
    }
    return v3;
  }
  v11 = (char *)this + 8;
  if ( *((_WORD *)this + 3) > 1u )
    v11 = *(char **)v11;
  return *(_BYTE *)(*(_QWORD *)v11 + 1LL) != 0;
}
