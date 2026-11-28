/*
 * XREFs of ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x180290B98
 * Callers:
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802904AC (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x180292458 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802925B4 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ?AddRuneToString@Regexp@re2@@AEAAXH@Z @ 0x18028A5F8 (-AddRuneToString@Regexp@re2@@AEAAXH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

char __fastcall re2::Regexp::ParseState::MaybeConcatString(__int64 a1, int a2, __int16 a3)
{
  char *v3; // rbx
  __int64 v7; // rdi
  char v8; // r9
  int v9; // edx
  re2::Regexp *v10; // rcx
  int v11; // ebp
  __int64 v12; // r14
  void *v13; // rcx
  char result; // al

  v3 = *(char **)(a1 + 32);
  if ( v3 )
  {
    v7 = *((_QWORD *)v3 + 2);
    if ( v7 )
    {
      v8 = *v3;
      if ( (unsigned __int8)(*v3 - 3) <= 1u
        && (unsigned __int8)(*(_BYTE *)v7 - 3) <= 1u
        && (((unsigned __int8)v3[2] ^ *(_BYTE *)(v7 + 2)) & 1) == 0 )
      {
        if ( *(_BYTE *)v7 == 3 )
        {
          v9 = *(_DWORD *)(v7 + 24);
          v10 = (re2::Regexp *)*((_QWORD *)v3 + 2);
          *(_DWORD *)(v7 + 24) = 0;
          *(_QWORD *)(v7 + 32) = 0LL;
          *(_BYTE *)v7 = 4;
          re2::Regexp::AddRuneToString(v10, v9);
          v8 = *v3;
        }
        if ( v8 == 3 )
        {
          re2::Regexp::AddRuneToString((re2::Regexp *)v7, *((_DWORD *)v3 + 6));
        }
        else
        {
          v11 = 0;
          if ( *((int *)v3 + 6) > 0 )
          {
            v12 = 0LL;
            do
            {
              re2::Regexp::AddRuneToString((re2::Regexp *)v7, *(_DWORD *)(v12 + *((_QWORD *)v3 + 4)));
              ++v11;
              v12 += 4LL;
            }
            while ( v11 < *((_DWORD *)v3 + 6) );
          }
          v13 = (void *)*((_QWORD *)v3 + 4);
          *((_DWORD *)v3 + 6) = 0;
          operator delete[](v13);
          *((_QWORD *)v3 + 4) = 0LL;
        }
        if ( a2 >= 0 )
        {
          *v3 = 3;
          result = 1;
          *((_DWORD *)v3 + 6) = a2;
          *((_WORD *)v3 + 1) = a3;
          return result;
        }
        *(_QWORD *)(a1 + 32) = v7;
        re2::Regexp::Decref((re2::Regexp *)v3);
      }
    }
  }
  return 0;
}
