/*
 * XREFs of ?evaluate@_tip_ShareSheetViewCreationTest@@QEAAXXZ @ 0x1800B9054
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXXZ @ 0x1800B8E10 (-evaluate@-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1800BA398 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_ShareSheetViewCreationTest::evaluate(_tip_ShareSheetViewCreationTest *this, const char *a2)
{
  const char *v2; // rax
  __int16 v3; // r11
  __int64 v4; // r9
  __int64 v5; // rdx
  __int16 v6; // cx
  __int64 v7; // r9
  char v8; // r11
  __int64 v9; // r9
  char v10; // r11
  __int64 v11; // r9
  char v12; // r11
  __int64 v13; // r9
  char v14; // r11
  __int64 v15; // r9
  char v16; // r11
  __int64 v17; // r9
  char v18; // r11
  __int64 v19; // r9
  char v20; // r11
  __int64 v21; // r9
  char v22; // r11
  __int64 v23; // r9
  char v24; // r11
  __int64 v25; // r10
  const char *v26; // rax
  __int64 v27; // r10
  char v28; // r11

  if ( !*((_BYTE *)this + 16) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::failure_previous_sharesheet_not_dismissed", a2);
    v5 = *(_QWORD *)(v4 + 8);
    if ( *(_BYTE *)(v5 + 152) != (_BYTE)v3 )
      return;
    *(_BYTE *)(v5 + 152) = v3 + 3;
    v6 = v3 + 1;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 19) )
  {
    if ( *((_BYTE *)this + 20) )
    {
      if ( *((_BYTE *)this + 21) )
      {
        if ( *((_BYTE *)this + 23) )
        {
          if ( *((_BYTE *)this + 24) )
          {
            if ( *((_BYTE *)this + 25) )
            {
              if ( *((_BYTE *)this + 26) )
              {
                if ( *((_BYTE *)this + 27) )
                {
                  if ( *((_BYTE *)this + 28) )
                  {
                    v2 = tip2::details::reason_string((tip2::details *)"reason::failure_frame_wrapper_is_null", a2);
                    v5 = *(_QWORD *)(v23 + 8);
                    if ( *(_BYTE *)(v5 + 152) == v24 )
                    {
                      *(_BYTE *)(v5 + 152) = 3;
                      v6 = 10;
                      goto LABEL_4;
                    }
                  }
                  else
                  {
                    v25 = *((_QWORD *)this + 1);
                    if ( (*(_DWORD *)(v25 + 56) & 0x200) != 0 )
                    {
                      if ( *((_BYTE *)this + 29) )
                      {
                        v26 = tip2::details::reason_string((tip2::details *)"reason::success_sharesheet_shown", a2);
                        if ( *(_BYTE *)(v27 + 152) == v28 )
                        {
                          *(_QWORD *)(v27 + 160) = v26;
                          *(_BYTE *)(v27 + 152) = 1;
                          *(_WORD *)(v27 + 154) = 11;
                        }
                      }
                    }
                    else if ( !*(_BYTE *)(v25 + 152) )
                    {
                      *(_QWORD *)(v25 + 160) = 0LL;
                      *(_BYTE *)(v25 + 152) = 3;
                      *(_WORD *)(v25 + 154) = 16385;
                    }
                  }
                }
                else
                {
                  v2 = tip2::details::reason_string((tip2::details *)"reason::failure_view_created_not_called", a2);
                  v5 = *(_QWORD *)(v21 + 8);
                  if ( *(_BYTE *)(v5 + 152) == v22 )
                  {
                    *(_BYTE *)(v5 + 152) = 3;
                    v6 = 9;
                    goto LABEL_4;
                  }
                }
              }
              else
              {
                v2 = tip2::details::reason_string((tip2::details *)"reason::failure_args_init_not_called", a2);
                v5 = *(_QWORD *)(v19 + 8);
                if ( *(_BYTE *)(v5 + 152) == v20 )
                {
                  *(_BYTE *)(v5 + 152) = 3;
                  v6 = 8;
                  goto LABEL_4;
                }
              }
            }
            else
            {
              v2 = tip2::details::reason_string((tip2::details *)"reason::failure_start_modal_unsuccessful", a2);
              v5 = *(_QWORD *)(v17 + 8);
              if ( *(_BYTE *)(v5 + 152) == v18 )
              {
                *(_BYTE *)(v5 + 152) = 3;
                v6 = 7;
                goto LABEL_4;
              }
            }
          }
          else
          {
            v2 = tip2::details::reason_string((tip2::details *)"reason::failure_get_toplevelhost_unsuccessful", a2);
            v5 = *(_QWORD *)(v15 + 8);
            if ( *(_BYTE *)(v5 + 152) == v16 )
            {
              *(_BYTE *)(v5 + 152) = 3;
              v6 = 6;
              goto LABEL_4;
            }
          }
        }
        else
        {
          v2 = tip2::details::reason_string((tip2::details *)"reason::failure_set_position_unsuccessful", a2);
          v5 = *(_QWORD *)(v13 + 8);
          if ( *(_BYTE *)(v5 + 152) == v14 )
          {
            *(_BYTE *)(v5 + 152) = 3;
            v6 = 5;
            goto LABEL_4;
          }
        }
      }
      else
      {
        v2 = tip2::details::reason_string((tip2::details *)"reason::failure_get_FrameWindow_unsuccessful", a2);
        v5 = *(_QWORD *)(v11 + 8);
        if ( *(_BYTE *)(v5 + 152) == v12 )
        {
          *(_BYTE *)(v5 + 152) = 3;
          v6 = 4;
          goto LABEL_4;
        }
      }
    }
    else
    {
      v2 = tip2::details::reason_string((tip2::details *)"reason::failure_get_title_bar_unsuccessful", a2);
      v5 = *(_QWORD *)(v9 + 8);
      if ( *(_BYTE *)(v5 + 152) == v10 )
      {
        v6 = 3;
        *(_BYTE *)(v5 + 152) = 3;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::failure_get_frame_unsuccessful", a2);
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
