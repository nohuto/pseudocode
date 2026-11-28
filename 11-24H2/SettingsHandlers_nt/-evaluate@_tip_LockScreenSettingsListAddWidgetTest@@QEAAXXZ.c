/*
 * XREFs of ?evaluate@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXXZ @ 0x1801B510C
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@EEAAXXZ @ 0x1801B4C30 (-evaluate@-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1800DCE50 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_LockScreenSettingsListAddWidgetTest::evaluate(
        _tip_LockScreenSettingsListAddWidgetTest *this,
        const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rax
  __int64 v4; // r9
  char v5; // r10
  char v6; // r10
  char v7; // r10
  __int64 v8; // r9
  const char *v9; // r11
  char v10; // r10
  char v11; // r10
  char v12; // r10
  char v13; // r10

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( !*(_BYTE *)(v2 + 152) )
    {
      *(_BYTE *)(v2 + 152) = 3;
      *(_WORD *)(v2 + 154) = 16385;
      *(_QWORD *)(v2 + 160) = 0LL;
    }
    return;
  }
  if ( *((int *)this + 7) < 0 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::exception", a2);
    if ( *(_BYTE *)(v4 + 152) != v5 )
      return;
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 5;
LABEL_26:
    *(_QWORD *)(v4 + 160) = v3;
    return;
  }
  if ( *((_BYTE *)this + 20) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::widget_not_found", a2);
    if ( *(_BYTE *)(v4 + 152) != v6 )
      return;
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_26;
  }
  if ( *((_BYTE *)this + 21) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::widget_setting_creation_failed", a2);
    if ( *(_BYTE *)(v4 + 152) != v7 )
      return;
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 2;
    goto LABEL_26;
  }
  if ( *((_BYTE *)this + 22) || *((_BYTE *)this + 23) )
  {
    if ( *((_BYTE *)this + 24) )
    {
      if ( *((_BYTE *)this + 23) )
      {
        v3 = tip2::details::reason_string((tip2::details *)"reason::widget_replaced", a2);
        if ( *(_BYTE *)(v4 + 152) != v12 )
          return;
        *(_WORD *)(v4 + 154) = 7;
      }
      else
      {
        v3 = tip2::details::reason_string((tip2::details *)"reason::widget_added", a2);
        if ( *(_BYTE *)(v4 + 152) != v13 )
          return;
        *(_WORD *)(v4 + 154) = 6;
      }
      *(_BYTE *)(v4 + 152) = 1;
    }
    else
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::position_not_set", a2);
      if ( *(_BYTE *)(v4 + 152) != v11 )
        return;
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 4;
    }
    goto LABEL_26;
  }
  v9 = tip2::details::reason_string((tip2::details *)"reason::widget_not_added", a2);
  if ( *(_BYTE *)(v8 + 152) == v10 )
  {
    *(_QWORD *)(v8 + 160) = v9;
    *(_BYTE *)(v8 + 152) = 3;
    *(_WORD *)(v8 + 154) = 3;
  }
}
