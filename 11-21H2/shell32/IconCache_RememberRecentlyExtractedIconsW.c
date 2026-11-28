/*
 * XREFs of IconCache_RememberRecentlyExtractedIconsW @ 0x1800D5ADC
 * Callers:
 *     SHDefExtractIconW @ 0x18008F3E0 (SHDefExtractIconW.c)
 *     SHELL32_IconCache_RememberRecentlyExtractedIconsW @ 0x1800D5AD0 (SHELL32_IconCache_RememberRecentlyExtractedIconsW.c)
 * Callees:
 *     <none>
 */

int __fastcall IconCache_RememberRecentlyExtractedIconsW(__int64 a1, int a2, int a3, _WORD **a4, unsigned int a5)
{
  _WORD *v9; // rax
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  __int64 v12; // r8
  char *v13; // r10
  _WORD *v14; // rdx
  __int16 v15; // ax

  LODWORD(v9) = GetCurrentThreadId();
  if ( g_dwThreadExtracting == (_DWORD)v9 && !g_fPausedExtracting )
  {
    v10 = 0;
    if ( a5 )
    {
      v11 = g_ieh;
      do
      {
        if ( v11 >= 4 )
          break;
        if ( *a4 )
        {
          v12 = 260LL;
          v13 = (char *)&g_rgeh + 536 * v11;
          v14 = v13 + 8;
          do
          {
            if ( v12 == -2147483386 )
              break;
            v15 = *(_WORD *)((char *)v14 + a1 - (_QWORD)(v13 + 8));
            if ( !v15 )
              break;
            *v14++ = v15;
            --v12;
          }
          while ( v12 );
          v9 = v14 - 1;
          if ( v12 )
            v9 = v14;
          *v9 = 0;
          if ( v12 )
          {
            v9 = *a4;
            v11 = ((_BYTE)v11 + 1) & 3;
            *(_QWORD *)v13 = *a4;
            g_ieh = v11;
            *((_DWORD *)v13 + 132) = a2;
            *((_DWORD *)v13 + 133) = a3;
          }
        }
        ++v10;
        ++a4;
      }
      while ( v10 < a5 );
    }
  }
  return (int)v9;
}
