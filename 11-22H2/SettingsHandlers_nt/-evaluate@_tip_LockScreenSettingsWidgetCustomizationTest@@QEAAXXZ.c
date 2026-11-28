/*
 * XREFs of ?evaluate@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXXZ @ 0x180156170
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAAXXZ @ 0x180155C50 (-evaluate@-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAAX.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x1800B60A0 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_LockScreenSettingsWidgetCustomizationTest::evaluate(
        _tip_LockScreenSettingsWidgetCustomizationTest *this,
        const char *a2)
{
  __int64 v2; // r9
  __int64 v3; // r9
  const char *v4; // r11
  char v5; // r10
  __int16 v6; // ax
  char v7; // r10
  char v8; // r10
  char v9; // r10
  char v10; // r10
  char v11; // al
  const char *v12; // rax
  __int64 v13; // r9
  char v14; // r10
  __int16 v15; // cx
  char v16; // r10
  char v17; // r10
  char v18; // r10

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) != 0 )
  {
    if ( *((_BYTE *)this + 61) )
    {
      v4 = tip::details::reason_string((tip::details *)"reason::widget_not_found_from_protocol", a2);
      if ( *(_BYTE *)(v3 + 152) != v5 )
        return;
      *(_BYTE *)(v3 + 152) = 3;
      v6 = 9;
LABEL_7:
      *(_WORD *)(v3 + 154) = v6;
      goto LABEL_8;
    }
    if ( *((_DWORD *)this + 4) == 1 )
    {
      v4 = tip::details::reason_string((tip::details *)"reason::widget_customization_size_small", a2);
      if ( *(_BYTE *)(v3 + 152) != v7 )
        return;
      *(_WORD *)(v3 + 154) = 1;
      *(_BYTE *)(v3 + 152) = 3;
LABEL_8:
      *(_QWORD *)(v3 + 160) = v4;
      return;
    }
    if ( *((_BYTE *)this + 56) )
    {
      v4 = tip::details::reason_string((tip::details *)"reason::widget_render_empty", a2);
      if ( *(_BYTE *)(v3 + 152) != v8 )
        return;
      *(_BYTE *)(v3 + 152) = 3;
      v6 = 2;
      goto LABEL_7;
    }
    if ( *((_BYTE *)this + 57) )
    {
      v4 = tip::details::reason_string((tip::details *)"reason::widget_render_create_view_failed", a2);
      if ( *(_BYTE *)(v3 + 152) != v9 )
        return;
      v6 = 3;
      *(_BYTE *)(v3 + 152) = 3;
      goto LABEL_7;
    }
    if ( !*((_BYTE *)this + 58) )
    {
      v4 = tip::details::reason_string((tip::details *)"reason::widget_customization_window_not_closed", a2);
      if ( *(_BYTE *)(v3 + 152) != v10 )
        return;
      *(_BYTE *)(v3 + 152) = 3;
      v6 = 4;
      goto LABEL_7;
    }
    v11 = *((_BYTE *)this + 60);
    if ( v11 )
    {
      if ( *((_BYTE *)this + 59) )
      {
        v12 = tip::details::reason_string(
                (tip::details *)"reason::widget_customization_action_invoked_after_protocol",
                a2);
        if ( *(_BYTE *)(v13 + 152) != v14 )
          return;
        v15 = 7;
LABEL_33:
        *(_QWORD *)(v13 + 160) = v12;
        *(_WORD *)(v13 + 154) = v15;
        *(_BYTE *)(v13 + 152) = 1;
        return;
      }
    }
    else if ( *((_BYTE *)this + 59) )
    {
      v12 = tip::details::reason_string((tip::details *)"reason::widget_customization_action_invoked", a2);
      if ( *(_BYTE *)(v13 + 152) != v16 )
        return;
      v15 = 5;
      goto LABEL_33;
    }
    if ( v11 )
    {
      v12 = tip::details::reason_string((tip::details *)"reason::widget_customization_window_closed_after_protocol", a2);
      if ( *(_BYTE *)(v13 + 152) != v17 )
        return;
      v15 = 8;
    }
    else
    {
      v12 = tip::details::reason_string((tip::details *)"reason::widget_customization_window_closed", a2);
      if ( *(_BYTE *)(v13 + 152) != v18 )
        return;
      v15 = 6;
    }
    goto LABEL_33;
  }
  if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_QWORD *)(v2 + 160) = 0LL;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
  }
}
