/*
 * XREFs of ?evaluate@_tip_ShareSheetCloseTest@@QEAAXXZ @ 0x1800B8D58
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@EEAAXXZ @ 0x1800B8C80 (-evaluate@-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1800BA248 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_ShareSheetCloseTest::evaluate(_tip_ShareSheetCloseTest *this, const char *a2)
{
  const char *v2; // rax
  __int16 v3; // r11
  __int64 v4; // r10
  __int64 v5; // rcx
  __int64 v6; // r9
  const char *v7; // rax
  __int64 v8; // r9
  char v9; // r11

  if ( *((_BYTE *)this + 19) )
  {
    v6 = *((_QWORD *)this + 1);
    if ( (*(_DWORD *)(v6 + 56) & 0x200) != 0 )
    {
      if ( *((_BYTE *)this + 20) )
      {
        v7 = tip2::details::reason_string((tip2::details *)"reason::success_sharesheet_closed", a2);
        if ( *(_BYTE *)(v8 + 152) == v9 )
        {
          *(_QWORD *)(v8 + 160) = v7;
          *(_BYTE *)(v8 + 152) = 1;
          *(_WORD *)(v8 + 154) = 1;
        }
      }
    }
    else if ( !*(_BYTE *)(v6 + 152) )
    {
      *(_BYTE *)(v6 + 152) = 3;
      *(_WORD *)(v6 + 154) = 16385;
      *(_QWORD *)(v6 + 160) = 0LL;
    }
  }
  else
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::failure_no_source_callback", a2);
    v5 = *(_QWORD *)(v4 + 8);
    if ( *(_BYTE *)(v5 + 152) == (_BYTE)v3 )
    {
      *(_BYTE *)(v5 + 152) = 3;
      *(_WORD *)(v5 + 154) = v3 + 2;
      *(_QWORD *)(v5 + 160) = v2;
    }
  }
}
