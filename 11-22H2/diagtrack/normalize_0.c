/*
 * XREFs of normalize_0 @ 0x1802DE708
 * Callers:
 *     u8_ippsDeflateLZ77_8u @ 0x180012B80 (u8_ippsDeflateLZ77_8u.c)
 *     px_ippsDeflateLZ77_8u @ 0x1802DEED0 (px_ippsDeflateLZ77_8u.c)
 * Callees:
 *     <none>
 */

void __fastcall normalize_0(int a1, int *a2, unsigned int a3)
{
  __int64 v3; // r9
  int v4; // eax
  int v5; // eax

  if ( a3 )
  {
    v3 = a3;
    do
    {
      v4 = *a2;
      if ( *a2 <= 0 )
        v4 = 0;
      v5 = v4 - a1;
      if ( v5 <= 0 )
        v5 = 0;
      *a2++ = v5;
      --v3;
    }
    while ( v3 );
  }
}
