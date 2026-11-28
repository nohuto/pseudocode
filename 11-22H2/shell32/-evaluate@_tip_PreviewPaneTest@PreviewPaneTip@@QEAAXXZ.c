/*
 * XREFs of ?evaluate@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXXZ @ 0x1801231E4
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@EEAAXXZ @ 0x1801231D0 (-evaluate@-$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180057890 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

void __fastcall PreviewPaneTip::_tip_PreviewPaneTest::evaluate(
        PreviewPaneTip::_tip_PreviewPaneTest *this,
        const char *a2)
{
  int v3; // ecx
  const char *v4; // rax
  __int16 v5; // r11
  __int64 *v6; // r10
  __int64 v7; // rdx
  __int64 v8; // r9
  __int16 v9; // ax
  int v10; // ecx
  const char *v11; // rax
  __int64 v12; // r9
  char v13; // r11
  const char *v14; // r10
  char v15; // r11
  char v16; // r11
  char v17; // r11
  char v18; // r11

  v3 = *((_DWORD *)this + 3);
  if ( !v3 && *((_DWORD *)this + 4) == -2147020592 )
  {
    v4 = tip::details::reason_string((tip::details *)"reason::dehydrated_file_no_preview", a2);
    v7 = *v6;
    if ( *(_BYTE *)(*v6 + 72) == (_BYTE)v5 )
    {
      *(_QWORD *)(v7 + 80) = v4;
      *(_BYTE *)(v7 + 72) = v5 + 4;
      *(_WORD *)(v7 + 74) = v5 + 5;
    }
    return;
  }
  v8 = *(_QWORD *)this;
  if ( (**(_DWORD **)this & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v8 + 72) )
      return;
    *(_BYTE *)(v8 + 72) = 3;
    v9 = 16385;
LABEL_8:
    *(_QWORD *)(v8 + 80) = 0LL;
LABEL_29:
    *(_WORD *)(v8 + 74) = v9;
    return;
  }
  if ( !v3 )
  {
    if ( *((_BYTE *)this + 88) )
    {
      v14 = tip::details::reason_string((tip::details *)"reason::preview_handler_blocked", a2);
      if ( *(_BYTE *)(v8 + 72) != v16 )
        return;
      *(_BYTE *)(v8 + 72) = 1;
      v9 = 6;
    }
    else if ( *((int *)this + 5) < 0 || *((int *)this + 4) < 0 || *((int *)this + 2) < 0 )
    {
      v14 = tip::details::reason_string((tip::details *)"reason::preview_handler_failed", a2);
      if ( *(_BYTE *)(v8 + 72) != v18 )
        return;
      *(_BYTE *)(v8 + 72) = 3;
      v9 = 2;
    }
    else
    {
      v14 = tip::details::reason_string((tip::details *)"reason::preview_handler_succeeded", a2);
      if ( *(_BYTE *)(v8 + 72) != v17 )
        return;
      v9 = 1;
      *(_BYTE *)(v8 + 72) = 1;
    }
    goto LABEL_28;
  }
  v10 = v3 - 1;
  if ( !v10 )
  {
    v14 = tip::details::reason_string((tip::details *)"reason::thumbnail_handler_succeeded", a2);
    if ( *(_BYTE *)(v8 + 72) != v15 )
      return;
    *(_BYTE *)(v8 + 72) = 1;
    v9 = 3;
LABEL_28:
    *(_QWORD *)(v8 + 80) = v14;
    goto LABEL_29;
  }
  if ( v10 != 1 )
  {
    if ( *(_BYTE *)(v8 + 72) )
      return;
    *(_BYTE *)(v8 + 72) = 1;
    v9 = 0x8000;
    goto LABEL_8;
  }
  v11 = tip::details::reason_string((tip::details *)"reason::no_preview_handler", a2);
  if ( *(_BYTE *)(v12 + 72) == v13 )
  {
    *(_QWORD *)(v12 + 80) = v11;
    *(_BYTE *)(v12 + 72) = 4;
    *(_WORD *)(v12 + 74) = 4;
  }
}
