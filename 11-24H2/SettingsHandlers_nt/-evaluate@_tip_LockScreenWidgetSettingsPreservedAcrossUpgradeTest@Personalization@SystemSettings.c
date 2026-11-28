/*
 * XREFs of ?evaluate@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@QEAAXXZ @ 0x1801E66C4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXXZ @ 0x1801E66B0 (-evaluate@-$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1800DCE50 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest::evaluate(
        SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest *this,
        const char *a2)
{
  __int64 v2; // rax
  const char *v3; // rax
  __int64 v4; // r11
  __int64 v5; // rcx
  char v6; // r10
  __int64 v7; // r9
  const char *v8; // rax
  __int64 v9; // r9
  char v10; // r10
  char v11; // r10
  __int64 v12; // r9
  const char *v13; // r11
  char v14; // r10
  char v15; // r10

  if ( *((_DWORD *)this + 5) != 1 || *((_BYTE *)this + 24) )
  {
    v2 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v2 + 152) )
    {
      *(_BYTE *)(v2 + 152) = 5;
      *(_WORD *)(v2 + 154) = 0;
      *(_QWORD *)(v2 + 160) = 0LL;
    }
    return;
  }
  if ( !*((_BYTE *)this + 25) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::snapshot_missing", a2);
    v5 = *(_QWORD *)(v4 + 8);
    if ( *(_BYTE *)(v5 + 152) == v6 )
    {
      *(_QWORD *)(v5 + 160) = v3;
      *(_BYTE *)(v5 + 152) = 4;
      *(_WORD *)(v5 + 154) = 4;
    }
    return;
  }
  v7 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v7 + 56) & 0x200) == 0 )
  {
    if ( !*(_BYTE *)(v7 + 152) )
    {
      *(_BYTE *)(v7 + 152) = 3;
      *(_WORD *)(v7 + 154) = 16385;
      *(_QWORD *)(v7 + 160) = 0LL;
    }
    return;
  }
  if ( *((int *)this + 30) < 0 )
  {
    v8 = tip2::details::reason_string((tip2::details *)"reason::data_collection_error", a2);
    if ( *(_BYTE *)(v9 + 152) != v10 )
      return;
    *(_BYTE *)(v9 + 152) = 3;
    *(_WORD *)(v9 + 154) = 7;
LABEL_23:
    *(_QWORD *)(v9 + 160) = v8;
    return;
  }
  if ( *((_DWORD *)this + 8) != *((_DWORD *)this + 9) )
  {
    v8 = tip2::details::reason_string((tip2::details *)"reason::widgets_enabled_flipped", a2);
    if ( *(_BYTE *)(v9 + 152) != v11 )
      return;
    *(_BYTE *)(v9 + 152) = 3;
    *(_WORD *)(v9 + 154) = 2;
    goto LABEL_23;
  }
  if ( *((_DWORD *)this + 7) == 1 || *((_DWORD *)this + 10) == *((_DWORD *)this + 11) )
  {
    v8 = tip2::details::reason_string((tip2::details *)"reason::settings_preserved", a2);
    if ( *(_BYTE *)(v9 + 152) != v15 )
      return;
    *(_BYTE *)(v9 + 152) = 1;
    *(_WORD *)(v9 + 154) = 1;
    goto LABEL_23;
  }
  v13 = tip2::details::reason_string((tip2::details *)"reason::system_curation_flipped", a2);
  if ( *(_BYTE *)(v12 + 152) == v14 )
  {
    *(_QWORD *)(v12 + 160) = v13;
    *(_BYTE *)(v12 + 152) = 3;
    *(_WORD *)(v12 + 154) = 3;
  }
}
