/*
 * XREFs of ?evaluate@_tip_PaintWallpaperTest@@QEAAXXZ @ 0x1800CBF14
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXXZ @ 0x1800CBF00 (-evaluate@-$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180058B60 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_PaintWallpaperTest::evaluate(_tip_PaintWallpaperTest *this, const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rdx
  char v4; // r11
  const char *v5; // r8
  __int16 v6; // cx
  const char *v7; // rax
  __int16 v8; // ax
  char v9; // r10

  v2 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 8LL) != *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    if ( *(_BYTE *)(v2 + 72) )
      return;
    *(_BYTE *)(v2 + 72) = 3;
    v8 = 0x4000;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)v2 & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 72) )
      return;
    *(_BYTE *)(v2 + 72) = 3;
    v8 = 16385;
    goto LABEL_14;
  }
  if ( *((_BYTE *)this + 12) )
  {
    if ( !*((_DWORD *)this + 2) )
    {
      v3 = "reason::no_paints";
      v4 = 114;
      v5 = "reason::no_paints";
      v6 = 1;
      do
      {
        v7 = ++v3;
        if ( v4 != 58 )
          v7 = v5;
        v4 = *v3;
        v5 = v7;
      }
      while ( *v3 );
      if ( !*(_BYTE *)(v2 + 72) )
        goto LABEL_10;
      return;
    }
    if ( *(_BYTE *)(v2 + 72) )
      return;
    v8 = 0x8000;
    *(_BYTE *)(v2 + 72) = 1;
LABEL_14:
    *(_QWORD *)(v2 + 80) = 0LL;
    *(_WORD *)(v2 + 74) = v8;
    return;
  }
  v7 = tip::details::reason_string((tip::details *)"reason::not_supported", a2);
  if ( *(_BYTE *)(v2 + 72) == v9 )
  {
    v6 = 2;
LABEL_10:
    *(_BYTE *)(v2 + 72) = 4;
    *(_WORD *)(v2 + 74) = v6;
    *(_QWORD *)(v2 + 80) = v7;
  }
}
