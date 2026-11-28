/*
 * XREFs of ?evaluate@_tip_ContextMenuSelectionTest@@QEAAXXZ @ 0x180244668
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXXZ @ 0x180244070 (-evaluate@-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x1800D9C20 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_ContextMenuSelectionTest::evaluate(_tip_ContextMenuSelectionTest *this)
{
  __int64 v1; // r9
  __int16 v3; // ax
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // r9
  const char *v8; // r11
  __int16 v9; // ax
  const char *v10; // rax
  __int64 v11; // r9
  __int16 v12; // r10
  __int16 v13; // cx
  char v14; // r10
  __int16 v15; // r10
  char v16; // r10
  char v17; // r10
  __int16 v18; // r10
  char v19; // r10
  __int16 v20; // r10
  char v21; // r10

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 8LL) != *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    if ( *(_BYTE *)(v1 + 72) )
      return;
    *(_BYTE *)(v1 + 72) = 3;
    v3 = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)v1 & 0x200) != 0 )
  {
    v4 = *((_DWORD *)this + 2) - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 != 1 )
          {
            v8 = tip::details::reason_string((tip::details *)"reason::unknown_menu_type", (const char *)this);
            if ( *(_BYTE *)(v7 + 72) )
              return;
            *(_BYTE *)(v7 + 72) = 3;
            v9 = 9;
LABEL_19:
            *(_WORD *)(v7 + 74) = v9;
            *(_QWORD *)(v7 + 80) = v8;
            return;
          }
          if ( *((_DWORD *)this + 3) )
          {
            v8 = tip::details::reason_string((tip::details *)"reason::expanded_hmenu_item_selected", (const char *)this);
            if ( *(_BYTE *)(v7 + 72) != v14 )
              return;
            *(_BYTE *)(v7 + 72) = 1;
            v9 = 3;
            goto LABEL_19;
          }
          v10 = tip::details::reason_string((tip::details *)"reason::expanded_hmenu_cancelled", (const char *)this);
          if ( *(_BYTE *)(v11 + 72) != (_BYTE)v12 )
            return;
          *(_BYTE *)(v11 + 72) = v12 + 1;
          v13 = v12 + 4;
        }
        else if ( *((_BYTE *)this + 20) )
        {
          v10 = tip::details::reason_string((tip::details *)"reason::mini_xamlmenu_show_cancelled", (const char *)this);
          if ( *(_BYTE *)(v11 + 72) != (_BYTE)v15 )
            return;
          *(_BYTE *)(v11 + 72) = v15 + 1;
          v13 = v15 + 10;
        }
        else if ( *((_DWORD *)this + 3) )
        {
          v10 = tip::details::reason_string((tip::details *)"reason::mini_xamlmenu_item_selected", (const char *)this);
          if ( *(_BYTE *)(v11 + 72) != v17 )
            return;
          *(_BYTE *)(v11 + 72) = 1;
          v13 = 7;
        }
        else
        {
          v10 = tip::details::reason_string((tip::details *)"reason::mini_xamlmenu_cancelled", (const char *)this);
          if ( *(_BYTE *)(v11 + 72) != v16 )
            return;
          *(_BYTE *)(v11 + 72) = 1;
          v13 = 8;
        }
      }
      else if ( *((_DWORD *)this + 3) )
      {
        v10 = tip::details::reason_string((tip::details *)"reason::mini_hmenu_item_selected", (const char *)this);
        if ( *(_BYTE *)(v11 + 72) != v19 )
          return;
        v13 = 1;
        *(_BYTE *)(v11 + 72) = 1;
      }
      else
      {
        v10 = tip::details::reason_string((tip::details *)"reason::mini_hmenu_cancelled", (const char *)this);
        if ( *(_BYTE *)(v11 + 72) != (_BYTE)v18 )
          return;
        *(_BYTE *)(v11 + 72) = v18 + 1;
        v13 = v18 + 2;
      }
    }
    else if ( *((_DWORD *)this + 3) )
    {
      v10 = tip::details::reason_string((tip::details *)"reason::classic_hmenu_item_selected", (const char *)this);
      if ( *(_BYTE *)(v11 + 72) != v21 )
        return;
      *(_BYTE *)(v11 + 72) = 1;
      v13 = 5;
    }
    else
    {
      v10 = tip::details::reason_string((tip::details *)"reason::classic_hmenu_cancelled", (const char *)this);
      if ( *(_BYTE *)(v11 + 72) != (_BYTE)v20 )
        return;
      *(_BYTE *)(v11 + 72) = v20 + 1;
      v13 = v20 + 6;
    }
    *(_QWORD *)(v11 + 80) = v10;
    *(_WORD *)(v11 + 74) = v13;
    return;
  }
  if ( !*(_BYTE *)(v1 + 72) )
  {
    *(_BYTE *)(v1 + 72) = 3;
    v3 = 16385;
LABEL_4:
    *(_WORD *)(v1 + 74) = v3;
    *(_QWORD *)(v1 + 80) = 0LL;
  }
}
