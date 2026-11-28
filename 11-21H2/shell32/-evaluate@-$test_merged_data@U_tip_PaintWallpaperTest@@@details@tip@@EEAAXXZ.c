/*
 * XREFs of ?evaluate@?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXXZ @ 0x1800D9B90
 * Callers:
 *     <none>
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x1800D9C20 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

__int64 __fastcall tip::details::test_merged_data<_tip_PaintWallpaperTest>::evaluate(__int64 a1, const char *a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int64 v4; // r9
  __int16 v5; // r10
  __int16 v6; // cx
  char v7; // r10

  v2 = *(_QWORD *)(a1 + 144);
  result = *(_QWORD *)(v2 + 16);
  if ( *(_QWORD *)(v2 + 8) == result )
  {
    if ( (*(_DWORD *)v2 & 0x200) != 0 )
    {
      if ( *(_BYTE *)(a1 + 156) )
      {
        if ( !*(_DWORD *)(a1 + 152) )
        {
          result = (__int64)tip::details::reason_string((tip::details *)"reason::no_paints", a2);
          if ( *(_BYTE *)(v4 + 72) != (_BYTE)v5 )
            return result;
          v6 = v5 + 1;
          goto LABEL_7;
        }
        if ( !*(_BYTE *)(v2 + 72) )
        {
          result = 0x8000LL;
          *(_BYTE *)(v2 + 72) = 1;
LABEL_11:
          *(_QWORD *)(v2 + 80) = 0LL;
          *(_WORD *)(v2 + 74) = result;
        }
      }
      else
      {
        result = (__int64)tip::details::reason_string((tip::details *)"reason::not_supported", a2);
        if ( *(_BYTE *)(v4 + 72) == v7 )
        {
          v6 = 2;
LABEL_7:
          *(_BYTE *)(v4 + 72) = 4;
          *(_WORD *)(v4 + 74) = v6;
          *(_QWORD *)(v4 + 80) = result;
        }
      }
    }
    else if ( !*(_BYTE *)(v2 + 72) )
    {
      *(_BYTE *)(v2 + 72) = 3;
      result = 16385LL;
      goto LABEL_11;
    }
  }
  else if ( !*(_BYTE *)(v2 + 72) )
  {
    *(_BYTE *)(v2 + 72) = 3;
    result = 0x4000LL;
    goto LABEL_11;
  }
  return result;
}
