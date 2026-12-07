/*
 * XREFs of ?evaluate@_tip_ContextMenuSelectionTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z
 */

void __fastcall _tip_ContextMenuSelectionTest::evaluate(_tip_ContextMenuSelectionTest *this)
{
  __int64 v1; // r9
  __int16 v2; // ax
  const char *v3; // rdx
  const char *v4; // rdx
  const char *v5; // rdx
  __int64 v6; // r9
  const char *v7; // r11
  __int16 v8; // ax
  const char *v9; // rax
  __int64 v10; // r9
  __int16 v11; // cx
  __int16 v12; // r10
  char v13; // r10
  __int16 v14; // r10
  char v15; // r10
  char v16; // r10
  __int16 v17; // r10
  char v18; // r10
  __int16 v19; // r10
  char v20; // r10

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 8LL) != *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    if ( *(_BYTE *)(v1 + 72) )
    {
      return;
    }
    *(_BYTE *)(v1 + 72) = 3;
    v2 = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)v1 & 0x200) != 0 )
  {
    v3 = (const char *)(unsigned int)(*((_DWORD *)this + 2) - 1);
    if ( *((_DWORD *)this + 2) == 1 )
    {
      if ( *((_DWORD *)this + 3) )
      {
        v9 = tip::details::reason_string((tip::details *)"reason::classic_hmenu_item_selected", v3);
        if ( *(_BYTE *)(v10 + 72) != v20 )
        {
          return;
        }
        *(_BYTE *)(v10 + 72) = 1;
        v11 = 5;
      }
      else
      {
        v9 = tip::details::reason_string((tip::details *)"reason::classic_hmenu_cancelled", v3);
        if ( *(_BYTE *)(v10 + 72) != (_BYTE)v19 )
        {
          return;
        }
        *(_BYTE *)(v10 + 72) = v19 + 1;
        v11 = v19 + 6;
      }
    }
    else
    {
      v4 = (const char *)(unsigned int)(*((_DWORD *)this + 2) - 2);
      if ( *((_DWORD *)this + 2) == 2 )
      {
        if ( *((_DWORD *)this + 3) )
        {
          v9 = tip::details::reason_string((tip::details *)"reason::mini_hmenu_item_selected", v4);
          if ( *(_BYTE *)(v10 + 72) != v18 )
          {
            return;
          }
          v11 = 1;
          *(_BYTE *)(v10 + 72) = 1;
        }
        else
        {
          v9 = tip::details::reason_string((tip::details *)"reason::mini_hmenu_cancelled", v4);
          if ( *(_BYTE *)(v10 + 72) != (_BYTE)v17 )
          {
            return;
          }
          *(_BYTE *)(v10 + 72) = v17 + 1;
          v11 = v17 + 2;
        }
      }
      else
      {
        v5 = (const char *)(unsigned int)(*((_DWORD *)this + 2) - 3);
        if ( *((_DWORD *)this + 2) == 3 )
        {
          if ( *((_BYTE *)this + 20) )
          {
            v9 = tip::details::reason_string((tip::details *)"reason::mini_xamlmenu_show_cancelled", v5);
            if ( *(_BYTE *)(v10 + 72) != (_BYTE)v14 )
            {
              return;
            }
            *(_BYTE *)(v10 + 72) = v14 + 1;
            v11 = v14 + 10;
          }
          else if ( *((_DWORD *)this + 3) )
          {
            v9 = tip::details::reason_string((tip::details *)"reason::mini_xamlmenu_item_selected", v5);
            if ( *(_BYTE *)(v10 + 72) != v16 )
            {
              return;
            }
            *(_BYTE *)(v10 + 72) = 1;
            v11 = 7;
          }
          else
          {
            v9 = tip::details::reason_string((tip::details *)"reason::mini_xamlmenu_cancelled", v5);
            if ( *(_BYTE *)(v10 + 72) != v15 )
            {
              return;
            }
            *(_BYTE *)(v10 + 72) = 1;
            v11 = 8;
          }
        }
        else
        {
          if ( *((_DWORD *)this + 2) != 4 )
          {
            v7 = tip::details::reason_string((tip::details *)"reason::unknown_menu_type", v5);
            if ( *(_BYTE *)(v6 + 72) )
            {
              return;
            }
            *(_BYTE *)(v6 + 72) = 3;
            v8 = 9;
LABEL_22:
            *(_WORD *)(v6 + 74) = v8;
            *(_QWORD *)(v6 + 80) = v7;
            return;
          }
          if ( *((_DWORD *)this + 6) == *((_DWORD *)this + 7) )
          {
            if ( *((_DWORD *)this + 3) )
            {
              v7 = tip::details::reason_string((tip::details *)"reason::expanded_hmenu_item_selected", v5);
              if ( *(_BYTE *)(v6 + 72) != v13 )
              {
                return;
              }
              *(_BYTE *)(v6 + 72) = 1;
              v8 = 3;
              goto LABEL_22;
            }
            v9 = tip::details::reason_string((tip::details *)"reason::expanded_hmenu_cancelled", v5);
            if ( *(_BYTE *)(v10 + 72) != (_BYTE)v12 )
            {
              return;
            }
            *(_BYTE *)(v10 + 72) = v12 + 1;
            v11 = v12 + 4;
          }
          else
          {
            v9 = tip::details::reason_string((tip::details *)"reason::default_menu_item_mismatch", v5);
            if ( *(_BYTE *)(v10 + 72) )
            {
              return;
            }
            *(_BYTE *)(v10 + 72) = 2;
            v11 = 11;
          }
        }
      }
    }
    *(_QWORD *)(v10 + 80) = v9;
    *(_WORD *)(v10 + 74) = v11;
    return;
  }
  if ( !*(_BYTE *)(v1 + 72) )
  {
    *(_BYTE *)(v1 + 72) = 3;
    v2 = 16385;
LABEL_4:
    *(_WORD *)(v1 + 74) = v2;
    *(_QWORD *)(v1 + 80) = 0LL;
  }
}
