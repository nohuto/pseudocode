/*
 * XREFs of ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x1800C86C0
 * Callers:
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180088594 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18061E950 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall EncodeStringHelper(const unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  bool v3; // zf
  __int64 v4; // r8
  unsigned __int16 *v6; // r9
  int v7; // eax

  v3 = a3 == 1;
  v4 = (unsigned int)(a3 - 1);
  v6 = a2;
  LOWORD(v7) = -1;
  a2[v4] = 0;
  if ( !v3 )
  {
    do
    {
      LODWORD(v4) = v4 - 1;
      if ( !(_WORD)v7 )
        break;
      v7 = *a1++;
      if ( (unsigned __int16)(v7 - 97) <= 0x19u )
      {
        LOWORD(v7) = (v7 - 84) % -26 + ((v7 - 84) % -26 < 0 ? 0x1A : 0) + 97;
      }
      else if ( (unsigned __int16)(v7 - 65) <= 0x19u )
      {
        LOWORD(v7) = (v7 - 52) % -26 + ((v7 - 52) % -26 < 0 ? 0x1A : 0) + 65;
      }
      *v6++ = v7;
    }
    while ( (_DWORD)v4 );
  }
  return a2;
}
