/*
 * XREFs of ?DefaultDetectServer@URL@@AEAAHXZ @ 0x180039BD4
 * Callers:
 *     ?DetectServer@URL@@QEAAHXZ @ 0x18003B0B4 (-DetectServer@URL@@QEAAHXZ.c)
 * Callees:
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18003C660 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18003D068 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DefaultDetectServer(URL *this, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  unsigned int v4; // ebx
  URL *v6; // rcx
  const unsigned __int16 *Char; // rax
  __int16 v9; // r8

  v4 = 0;
  if ( (unsigned int)URL::DetectSymbols(this, 0x2Fu, 0x5Cu, a4) )
  {
    Char = URL::NextChar(v6, (const unsigned __int16 *)(*((_QWORD *)this + 1) + 2LL));
    if ( *Char == 47 || *Char == v9 )
      return 1;
  }
  return v4;
}
