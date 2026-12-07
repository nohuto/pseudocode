/*
 * XREFs of ?evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z
 */

void __fastcall _tip_DragTrayShellHostHandlerTest::evaluate(_tip_DragTrayShellHostHandlerTest *this, const char *a2)
{
  __int64 v2; // r9
  __int16 v3; // ax
  const char *v4; // rax
  __int64 v5; // r9
  char v6; // r10
  __int16 v7; // cx
  char v8; // r10
  __int64 v9; // r9
  const char *v10; // r11
  char v11; // r10
  __int16 v12; // ax
  char v13; // r10
  char v14; // r10
  char v15; // r10
  char v16; // r10
  char v17; // r10
  char v18; // r10

  v2 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 8LL) != *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    if ( *(_BYTE *)(v2 + 72) )
    {
      return;
    }
    *(_BYTE *)(v2 + 72) = 3;
    v3 = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)v2 & 0x200) != 0 )
  {
    if ( *((_BYTE *)this + 8) )
    {
      v4 = tip::details::reason_string((tip::details *)"reason::dragging_multiple_files", a2);
      if ( *(_BYTE *)(v5 + 72) != v6 )
      {
        return;
      }
      *(_BYTE *)(v5 + 72) = 4;
      v7 = 1;
    }
    else
    {
      if ( !*((_BYTE *)this + 9) )
      {
        if ( *((_BYTE *)this + 10) )
        {
          v10 = tip::details::reason_string((tip::details *)"reason::dragging_directory", a2);
          if ( *(_BYTE *)(v9 + 72) != v11 )
          {
            return;
          }
          *(_BYTE *)(v9 + 72) = 4;
          v12 = 3;
        }
        else
        {
          if ( !*((_BYTE *)this + 11) )
          {
            v4 = tip::details::reason_string((tip::details *)"reason::drag_notify_failed", a2);
            if ( *(_BYTE *)(v5 + 72) != v13 )
            {
              return;
            }
            v7 = 4;
            *(_BYTE *)(v5 + 72) = 4;
            goto LABEL_35;
          }
          if ( !*((_BYTE *)this + 12) )
          {
            v4 = tip::details::reason_string((tip::details *)"reason::drag_item_invalid", a2);
            if ( *(_BYTE *)(v5 + 72) != v14 )
            {
              return;
            }
            *(_BYTE *)(v5 + 72) = 4;
            v7 = 5;
            goto LABEL_35;
          }
          if ( *((_BYTE *)this + 13) )
          {
            if ( !*((_BYTE *)this + 14) )
            {
              v4 = tip::details::reason_string((tip::details *)"reason::drop_notify_failed", a2);
              if ( *(_BYTE *)(v5 + 72) != v16 )
              {
                return;
              }
              *(_BYTE *)(v5 + 72) = 4;
              v7 = 7;
              goto LABEL_35;
            }
            if ( *((_BYTE *)this + 15) )
            {
              v4 = tip::details::reason_string((tip::details *)"reason::shellhost_invoked_successfully", a2);
              if ( *(_BYTE *)(v5 + 72) != v18 )
              {
                return;
              }
              *(_BYTE *)(v5 + 72) = 1;
              v7 = 9;
              goto LABEL_35;
            }
            v10 = tip::details::reason_string((tip::details *)"reason::shellhost_dismiss_failed", a2);
            if ( *(_BYTE *)(v9 + 72) != v17 )
            {
              return;
            }
            *(_BYTE *)(v9 + 72) = 3;
            v12 = 8;
          }
          else
          {
            v10 = tip::details::reason_string((tip::details *)"reason::shellhost_launch_failed", a2);
            if ( *(_BYTE *)(v9 + 72) != v15 )
            {
              return;
            }
            *(_BYTE *)(v9 + 72) = 3;
            v12 = 6;
          }
        }
        *(_WORD *)(v9 + 74) = v12;
        *(_QWORD *)(v9 + 80) = v10;
        return;
      }
      v4 = tip::details::reason_string((tip::details *)"reason::dragging_cloud_file", a2);
      if ( *(_BYTE *)(v5 + 72) != v8 )
      {
        return;
      }
      *(_BYTE *)(v5 + 72) = 4;
      v7 = 2;
    }
LABEL_35:
    *(_QWORD *)(v5 + 80) = v4;
    *(_WORD *)(v5 + 74) = v7;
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
