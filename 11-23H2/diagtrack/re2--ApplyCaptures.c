/*
 * XREFs of re2::ApplyCaptures @ 0x1802D50D0
 * Callers:
 *     ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1802D5710 (-SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::ApplyCaptures(int a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // ecx
  _QWORD *v6; // r8
  __int64 result; // rax

  v5 = 2;
  if ( a4 > 2 )
  {
    v6 = (_QWORD *)(a3 + 16);
    do
    {
      result = (unsigned int)(32 << v5);
      if ( ((unsigned int)result & a1) != 0 )
        *v6 = a2;
      ++v5;
      ++v6;
    }
    while ( v5 < a4 );
  }
  return result;
}
