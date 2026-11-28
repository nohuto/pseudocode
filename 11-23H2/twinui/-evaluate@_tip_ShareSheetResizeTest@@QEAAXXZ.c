/*
 * XREFs of ?evaluate@_tip_ShareSheetResizeTest@@QEAAXXZ @ 0x1800B8E18
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@EEAAXXZ @ 0x1800B8CA0 (-evaluate@-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1800BA248 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_ShareSheetResizeTest::evaluate(_tip_ShareSheetResizeTest *this, const char *a2)
{
  const char *v2; // rax
  __int16 v3; // r10
  __int64 v4; // r9
  __int64 v5; // rdx
  __int16 v6; // cx
  __int64 v7; // r9
  char v8; // r10
  __int64 v9; // r9
  char v10; // cl
  const char *v11; // rax
  char v12; // r10

  if ( *((_BYTE *)this + 18) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::ignore_resize_params_invalid", a2);
    v5 = *(_QWORD *)(v4 + 8);
    if ( *(_BYTE *)(v5 + 152) != (_BYTE)v3 )
      return;
    *(_BYTE *)(v5 + 152) = 4;
    v6 = v3 + 3;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 17) )
  {
    v9 = *((_QWORD *)this + 1);
    if ( (*(_DWORD *)(v9 + 56) & 0x200) != 0 )
    {
      v11 = tip2::details::reason_string((tip2::details *)"reason::success_sharesheet_resized", a2);
      if ( *(_BYTE *)(v9 + 152) != v12 )
        return;
      v10 = 1;
      *(_QWORD *)(v9 + 160) = v11;
      *(_WORD *)(v9 + 154) = 1;
    }
    else
    {
      if ( *(_BYTE *)(v9 + 152) )
        return;
      *(_QWORD *)(v9 + 160) = 0LL;
      *(_WORD *)(v9 + 154) = 16385;
      v10 = 3;
    }
    *(_BYTE *)(v9 + 152) = v10;
  }
  else
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::failure_sharesheet_resized", a2);
    v5 = *(_QWORD *)(v7 + 8);
    if ( *(_BYTE *)(v5 + 152) == v8 )
    {
      *(_BYTE *)(v5 + 152) = 3;
      v6 = 2;
LABEL_4:
      *(_WORD *)(v5 + 154) = v6;
      *(_QWORD *)(v5 + 160) = v2;
    }
  }
}
