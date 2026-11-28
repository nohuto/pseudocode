/*
 * XREFs of ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x1800D2500
 * Callers:
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18056FE90 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall EncodeStringHelper(const unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  bool v3; // zf
  __int64 v4; // r9
  unsigned __int16 *v5; // r10
  int v7; // r8d
  __int16 v8; // cx
  bool v10; // sf
  int v11; // ecx
  __int16 v12; // r8

  v3 = a3 == 1;
  v4 = (unsigned int)(a3 - 1);
  v5 = a2;
  LOWORD(a3) = -1;
  a2[v4] = 0;
  if ( !v3 )
  {
    do
    {
      LODWORD(v4) = v4 - 1;
      if ( !(_WORD)a3 )
        break;
      a3 = *a1++;
      if ( (unsigned __int16)(a3 - 97) <= 0x19u )
      {
        v10 = (a3 - 84) % 26 < 0;
        v11 = (a3 - 84) % 26;
        v12 = v11 + 26;
        if ( !v10 )
          v12 = v11;
        LOWORD(a3) = v12 + 97;
      }
      else if ( (unsigned __int16)(a3 - 65) <= 0x19u )
      {
        v7 = (a3 - 52) % 26;
        v8 = v7 + 26;
        if ( v7 >= 0 )
          v8 = v7;
        LOWORD(a3) = v8 + 65;
      }
      *v5++ = a3;
    }
    while ( (_DWORD)v4 );
  }
  return a2;
}
