/*
 * XREFs of xxxRealizePalette
 * Callers:
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 *     NtUserRealizePalette
 * Callees:
 *     FreeAllSpbs
 *     GreRealizePalette
 *     IsDCCurrentPalette
 *     WindowFromCacheDC
 *     xxxBroadcastPaletteChanged
 */

__int64 __fastcall xxxRealizePalette(__int64 *a1)
{
  int v2; // eax
  unsigned __int16 v3; // si
  __int64 v4; // rax
  __int64 *v5; // rdi
  __int64 i; // rdx
  __int64 j; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  v12 = 0LL;
  v13 = 0LL;
  v2 = GreRealizePalette((__int64)a1);
  v3 = v2;
  if ( HIWORD(v2) )
  {
    if ( (unsigned int)IsDCCurrentPalette((__int64)a1) )
    {
      v4 = WindowFromCacheDC(a1);
      v5 = (__int64 *)v4;
      if ( v4 )
      {
        ThreadLockAlways(v4, (__int64)&v12);
        xxxBroadcastPaletteChanged(v5, 0LL);
        for ( i = grpWinStaList; i; i = *(_QWORD *)(i + 8) )
        {
          for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
          {
            if ( j != v5[3] )
            {
              *(_DWORD *)(j + 48) |= 1u;
            }
          }
        }
        GreRealizePalette((__int64)a1);
        ThreadUnlock1(v9, v8, v10);
      }
    }
    FreeAllSpbs();
  }
  return v3;
}
