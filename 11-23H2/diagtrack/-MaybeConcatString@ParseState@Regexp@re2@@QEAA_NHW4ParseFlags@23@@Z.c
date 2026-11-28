/*
 * XREFs of ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x1802CC744
 * Callers:
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CC0C4 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x1802CE070 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802CE1CC (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 *     ?AddRuneToString@Regexp@re2@@AEAAXH@Z @ 0x1802C62F0 (-AddRuneToString@Regexp@re2@@AEAAXH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

char __fastcall re2::Regexp::ParseState::MaybeConcatString(__int64 a1, int a2, __int16 a3)
{
  __int64 v3; // rbx
  __int64 v7; // rdi
  int v8; // edx
  re2::Regexp *v9; // rcx
  int v10; // ebp
  __int64 v11; // rsi
  void *v12; // rcx
  char result; // al

  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    v7 = *(_QWORD *)(v3 + 16);
    if ( v7 )
    {
      if ( (unsigned __int8)(*(_BYTE *)v3 - 3) <= 1u
        && (unsigned __int8)(*(_BYTE *)v7 - 3) <= 1u
        && ((*(_BYTE *)(v3 + 2) ^ *(_BYTE *)(v7 + 2)) & 1) == 0 )
      {
        if ( *(_BYTE *)v7 == 3 )
        {
          v8 = *(_DWORD *)(v7 + 24);
          v9 = *(re2::Regexp **)(v3 + 16);
          *(_DWORD *)(v7 + 24) = 0;
          *(_QWORD *)(v7 + 32) = 0LL;
          *(_BYTE *)v7 = 4;
          re2::Regexp::AddRuneToString(v9, v8);
        }
        if ( *(_BYTE *)v3 == 3 )
        {
          re2::Regexp::AddRuneToString((re2::Regexp *)v7, *(_DWORD *)(v3 + 24));
        }
        else
        {
          v10 = 0;
          if ( *(int *)(v3 + 24) > 0 )
          {
            v11 = 0LL;
            do
            {
              re2::Regexp::AddRuneToString((re2::Regexp *)v7, *(_DWORD *)(v11 + *(_QWORD *)(v3 + 32)));
              ++v10;
              v11 += 4LL;
            }
            while ( v10 < *(_DWORD *)(v3 + 24) );
          }
          v12 = *(void **)(v3 + 32);
          *(_DWORD *)(v3 + 24) = 0;
          operator delete[](v12);
          *(_QWORD *)(v3 + 32) = 0LL;
        }
        if ( a2 >= 0 )
        {
          *(_BYTE *)v3 = 3;
          result = 1;
          *(_DWORD *)(v3 + 24) = a2;
          *(_WORD *)(v3 + 2) = a3;
          return result;
        }
        *(_QWORD *)(a1 + 32) = v7;
        re2::Regexp::Decref((re2::Regexp *)v3);
      }
    }
  }
  return 0;
}
