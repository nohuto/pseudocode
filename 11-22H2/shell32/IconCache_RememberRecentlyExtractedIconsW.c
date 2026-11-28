/*
 * XREFs of IconCache_RememberRecentlyExtractedIconsW @ 0x1800AF9C0
 * Callers:
 *     SHDefExtractIconW @ 0x18000F160 (SHDefExtractIconW.c)
 *     SHPrivateExtractIcons @ 0x1800AF4D8 (SHPrivateExtractIcons.c)
 *     SHELL32_IconCache_RememberRecentlyExtractedIconsW @ 0x1800B1E20 (SHELL32_IconCache_RememberRecentlyExtractedIconsW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

int __fastcall IconCache_RememberRecentlyExtractedIconsW(
        unsigned __int16 *a1,
        int a2,
        int a3,
        __int64 *a4,
        unsigned int a5)
{
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // ebx
  unsigned __int16 *v12; // r14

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
          v12 = (unsigned __int16 *)((char *)&g_rgeh + 536 * v11);
          LODWORD(v9) = StringCchCopyW(v12 + 4, 0x104uLL, a1);
          if ( (int)v9 >= 0 )
          {
            v9 = *a4;
            v11 = ((_BYTE)v11 + 1) & 3;
            *(_QWORD *)v12 = *a4;
            g_ieh = v11;
            *((_DWORD *)v12 + 132) = a2;
            *((_DWORD *)v12 + 133) = a3;
          }
        }
        ++v10;
        ++a4;
      }
      while ( v10 < a5 );
    }
  }
  return v9;
}
