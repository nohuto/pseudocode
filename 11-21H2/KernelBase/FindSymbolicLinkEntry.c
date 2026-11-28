/*
 * XREFs of FindSymbolicLinkEntry @ 0x18014B798
 * Callers:
 *     QueryDosDeviceW @ 0x1800456D0 (QueryDosDeviceW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindSymbolicLinkEntry(char *a1, char *a2, unsigned int a3, _BYTE *a4)
{
  unsigned int v5; // r11d
  unsigned __int16 *v6; // rax
  int v7; // r10d
  int v8; // ecx
  __int16 v9; // ax

  v5 = 0;
  if ( !a1 || !a2 || !a4 )
    return 87LL;
  *a4 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v6 = (unsigned __int16 *)a1;
      do
      {
        v7 = *(unsigned __int16 *)((char *)v6 + a2 - a1);
        v8 = *v6 - v7;
        if ( v8 )
          break;
        ++v6;
      }
      while ( v7 );
      if ( !v8 )
        break;
      ++v5;
      do
      {
        v9 = *(_WORD *)a2;
        a2 += 2;
      }
      while ( v9 );
      if ( v5 >= a3 )
        return 0LL;
    }
    *a4 = 1;
  }
  return 0LL;
}
