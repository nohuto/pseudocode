/*
 * XREFs of ?PushRepeatOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@AEBVStringPiece@3@_N@Z @ 0x1802926FC
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z @ 0x18029098C (-FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x18029D71C (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 */

char __fastcall re2::Regexp::ParseState::PushRepeatOp(__int64 a1, int a2, _OWORD *a3, char a4)
{
  unsigned __int8 *v4; // r10
  char v5; // bp
  int v7; // r11d
  int v8; // ebx
  char result; // al
  char *v10; // rdi
  struct re2::Regexp **v11; // r14
  re2::Regexp::ParseState *v12; // rcx
  struct re2::Regexp *v13; // rax

  v4 = *(unsigned __int8 **)(a1 + 32);
  v5 = a2;
  if ( v4 && (v7 = *v4, (unsigned __int8)v7 < 0x16u) )
  {
    v8 = *(_DWORD *)a1 ^ 0x40;
    if ( !a4 )
      v8 = *(_DWORD *)a1;
    if ( a2 == v7 && v8 == *((unsigned __int16 *)v4 + 1) )
      return 1;
    if ( (unsigned __int8)(v7 - 7) <= 2u && v8 == *((unsigned __int16 *)v4 + 1) )
    {
      *v4 = 7;
      return 1;
    }
    v10 = (char *)operator new(0x28uLL);
    *((_WORD *)v10 + 1) = v8;
    v11 = (struct re2::Regexp **)(v10 + 8);
    *v10 = v5;
    *((_DWORD *)v10 + 1) = 1;
    v10[1] = 0;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 1) = 0LL;
    *(_OWORD *)(v10 + 24) = 0LL;
    *((_WORD *)v10 + 3) = 1;
    v12 = *(re2::Regexp::ParseState **)(*(_QWORD *)(a1 + 32) + 16LL);
    *((_QWORD *)v10 + 2) = v12;
    v13 = re2::Regexp::ParseState::FinishRegexp(v12, *(struct re2::Regexp **)(a1 + 32));
    if ( *((_WORD *)v10 + 3) > 1u )
      v11 = (struct re2::Regexp **)*v11;
    *v11 = v13;
    v10[1] = re2::Regexp::ComputeSimple((re2::Regexp *)v10);
    result = 1;
    *(_QWORD *)(a1 + 32) = v10;
  }
  else
  {
    **(_DWORD **)(a1 + 24) = 9;
    *(_OWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = *a3;
    return 0;
  }
  return result;
}
