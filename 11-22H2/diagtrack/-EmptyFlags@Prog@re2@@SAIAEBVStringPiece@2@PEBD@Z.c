/*
 * XREFs of ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x1802D8884
 * Callers:
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x1802D0798 (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x1802D6010 (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 *     ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1802D69B0 (-SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     ?IsWordChar@Prog@re2@@SA_NE@Z @ 0x1802D48F4 (-IsWordChar@Prog@re2@@SA_NE@Z.c)
 */

__int64 __fastcall re2::Prog::EmptyFlags(const char **a1, const char *a2)
{
  const char *v3; // rdx
  const char *v5; // rcx
  unsigned int v6; // r8d
  const char *v7; // r10
  unsigned int v8; // ebx
  bool IsWordChar; // al
  int v10; // r8d
  bool v11; // zf
  bool v12; // al
  int v13; // ecx
  int v14; // r8d
  _BYTE *v15; // r9
  _BYTE *v16; // r10
  char v17; // al
  char v18; // r11
  __int64 result; // rax

  v3 = *a1;
  v5 = a2 - 1;
  if ( a2 == v3 )
    v6 = 5;
  else
    v6 = *v5 == 10;
  v7 = &a1[1][(_QWORD)v3];
  if ( a2 == v7 )
  {
    v6 |= 0xAu;
  }
  else if ( a2 < v7 && *a2 == 10 )
  {
    v6 |= 2u;
  }
  v8 = v6;
  if ( a2 == v3 )
  {
    if ( a2 == v7 )
      goto LABEL_19;
    LOBYTE(v5) = *a2;
    IsWordChar = re2::Prog::IsWordChar((int)v5);
    v6 = v10 | 0x10;
    v11 = !IsWordChar;
    goto LABEL_14;
  }
  LOBYTE(v5) = *v5;
  v12 = re2::Prog::IsWordChar((int)v5);
  if ( v15 == v16 )
  {
    v6 = v14 | 0x10;
    v11 = !v12;
LABEL_14:
    if ( v11 )
      v6 = v8;
    goto LABEL_19;
  }
  LOBYTE(v13) = *v15;
  v17 = re2::Prog::IsWordChar(v13);
  if ( v18 != v17 )
    v6 |= 0x10u;
LABEL_19:
  result = v6 | 0x20;
  if ( (v6 & 0x10) != 0 )
    return v6;
  return result;
}
