/*
 * XREFs of LfsIsRestartAreaValid @ 0x1C01C2550
 * Callers:
 *     LfsReadRestart @ 0x1C019719C (LfsReadRestart.c)
 * Callees:
 *     <none>
 */

char __fastcall LfsIsRestartAreaValid(__int64 a1, char a2)
{
  __int64 v2; // r9
  __int64 v5; // r8
  int v6; // ecx
  int v7; // edx
  unsigned int v8; // r11d
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  unsigned __int64 v11; // rax
  int i; // ecx

  v2 = *(unsigned __int16 *)(a1 + 24);
  if ( (unsigned int)(v2 + 24) > 0x1FE )
    return 0;
  v5 = a1 + v2;
  if ( a2 )
  {
    v6 = *(unsigned __int16 *)(v5 + 22);
    if ( ((v6 + 7) & 0xFFFFFFF8) != v6 )
      return 0;
  }
  else
  {
    v6 = 40;
  }
  if ( (unsigned int)(v2 + v6) <= 0x1FE )
  {
    v7 = *(unsigned __int16 *)(v5 + 8);
    v8 = *(unsigned __int16 *)(v5 + 20);
    if ( v6 + 160 * v7 <= v8 && (unsigned int)v2 + v8 <= *(_DWORD *)(a1 + 16) )
    {
      v9 = *(_WORD *)(v5 + 10);
      if ( v9 == 0xFFFF || v9 < (unsigned __int16)v7 )
      {
        v10 = *(_WORD *)(v5 + 12);
        if ( v10 < (unsigned __int16)v7 || v10 == 0xFFFF )
        {
          v11 = *(_QWORD *)(v5 + 24);
          for ( i = 0; v11; v11 >>= 1 )
            ++i;
          if ( 67 - i == *(_DWORD *)(v5 + 16)
            && (!a2
             || ((*(unsigned __int16 *)(v5 + 38) + 7) & 0xFFFFFFF8) == *(unsigned __int16 *)(v5 + 38)
             && ((*(unsigned __int16 *)(v5 + 36) + 7) & 0xFFFFFFF8) == *(unsigned __int16 *)(v5 + 36)) )
          {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}
