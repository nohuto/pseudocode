/*
 * XREFs of SHTruncateString @ 0x1801464B0
 * Callers:
 *     SHExpandEnvironmentStringsA @ 0x180146440 (SHExpandEnvironmentStringsA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 */

__int64 __fastcall SHTruncateString(unsigned __int64 a1, int a2)
{
  int v3; // ebx
  __int64 v4; // r14
  BYTE *v5; // rdi
  char v6; // bp
  __int64 result; // rax

  if ( !a1 || a2 <= 0 )
    return 0LL;
  v3 = a2 - 1;
  v4 = a2 - 1LL;
  v5 = (BYTE *)(v4 + a1);
  while ( (unsigned __int64)v5 > a1 )
  {
    v6 = (char)v5--;
    if ( !IsDBCSLeadByte(*v5) )
    {
      LOBYTE(v5) = v6;
      break;
    }
  }
  if ( (((_BYTE)a1 + (_BYTE)v4 - (_BYTE)v5) & 1) != 0 && v3 > 0 )
    --v3;
  result = (unsigned int)v3;
  *(_BYTE *)(v3 + a1) = 0;
  return result;
}
