/*
 * XREFs of ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x18029BFF4
 * Callers:
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x18029397C (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x18029972C (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 *     ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x18029A130 (-SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     ?IsWordChar@Prog@re2@@SA_NE@Z @ 0x180297F0C (-IsWordChar@Prog@re2@@SA_NE@Z.c)
 */

__int64 __fastcall re2::Prog::EmptyFlags(const char **a1, const char *a2)
{
  const char *v3; // rdx
  unsigned int v4; // r8d
  const char *v5; // r10
  bool IsWordChar; // al
  int v7; // r8d
  int v8; // ecx
  bool v9; // zf
  bool v10; // al
  int v11; // ecx
  _BYTE *v12; // r9
  _BYTE *v13; // r10
  char v14; // al
  char v15; // r11
  __int64 result; // rax

  v3 = *a1;
  if ( a2 == *a1 )
    v4 = 5;
  else
    v4 = *(a2 - 1) == 10;
  v5 = &a1[1][(_QWORD)v3];
  if ( a2 == v5 )
  {
    v4 |= 0xAu;
  }
  else if ( a2 < v5 && *a2 == 10 )
  {
    v4 |= 2u;
  }
  if ( a2 == v3 )
  {
    if ( a2 == v5 )
      goto LABEL_19;
    LOBYTE(a1) = *a2;
    IsWordChar = re2::Prog::IsWordChar((int)a1);
    v8 = v7 | 0x10;
    v9 = !IsWordChar;
    goto LABEL_14;
  }
  LOBYTE(a1) = *(a2 - 1);
  v10 = re2::Prog::IsWordChar((int)a1);
  if ( v12 == v13 )
  {
    v8 = v7 | 0x10;
    v9 = !v10;
LABEL_14:
    if ( v9 )
      v8 = v7;
    v4 = v8;
    goto LABEL_19;
  }
  LOBYTE(v11) = *v12;
  v14 = re2::Prog::IsWordChar(v11);
  if ( v15 != v14 )
    v4 |= 0x10u;
LABEL_19:
  result = v4 | 0x20;
  if ( (v4 & 0x10) != 0 )
    return v4;
  return result;
}
