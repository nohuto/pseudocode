/*
 * XREFs of ?evaluate@_tip_GetWallpaperSurfaceTest@@QEAAXXZ @ 0x1801563D0
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_GetWallpaperSurfaceTest@@@details@tip@@EEAAXXZ @ 0x180156370 (-evaluate@-$test_merged_data@U_tip_GetWallpaperSurfaceTest@@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180057890 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_GetWallpaperSurfaceTest::evaluate(_tip_GetWallpaperSurfaceTest *this, const char *a2)
{
  __int64 v2; // r9
  __int16 v3; // ax
  char v4; // al
  const char *v5; // rax
  __int64 v6; // r9
  char v7; // r10
  __int16 v8; // cx
  char v9; // r10
  const char *v10; // rax
  __int64 v11; // r9
  char v12; // r10
  char v13; // r10

  v2 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 8LL) != *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    if ( *(_BYTE *)(v2 + 72) )
      return;
    *(_BYTE *)(v2 + 72) = 3;
    v3 = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)v2 & 0x200) != 0 )
  {
    v4 = *((_BYTE *)this + 9);
    if ( *((_BYTE *)this + 8) )
    {
      if ( v4 )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::Cached_SDR_Wallpaper", a2);
        if ( *(_BYTE *)(v6 + 72) != v7 )
          return;
        v8 = 1;
        *(_BYTE *)(v6 + 72) = 1;
      }
      else
      {
        v5 = tip::details::reason_string((tip::details *)"reason::Loaded_SDR_Wallpaper", a2);
        if ( *(_BYTE *)(v6 + 72) != v9 )
          return;
        *(_BYTE *)(v6 + 72) = 1;
        v8 = 2;
      }
    }
    else
    {
      if ( v4 )
      {
        v10 = tip::details::reason_string((tip::details *)"reason::Cached_HDR_Wallpaper", a2);
        if ( *(_BYTE *)(v11 + 72) == v12 )
        {
          *(_QWORD *)(v11 + 80) = v10;
          *(_BYTE *)(v11 + 72) = 1;
          *(_WORD *)(v11 + 74) = 3;
        }
        return;
      }
      v5 = tip::details::reason_string((tip::details *)"reason::Loaded_HDR_Wallpaper", a2);
      if ( *(_BYTE *)(v6 + 72) != v13 )
        return;
      *(_BYTE *)(v6 + 72) = 1;
      v8 = 4;
    }
    *(_QWORD *)(v6 + 80) = v5;
    *(_WORD *)(v6 + 74) = v8;
    return;
  }
  if ( !*(_BYTE *)(v2 + 72) )
  {
    *(_BYTE *)(v2 + 72) = 3;
    v3 = 16385;
LABEL_4:
    *(_WORD *)(v2 + 74) = v3;
    *(_QWORD *)(v2 + 80) = 0LL;
  }
}
