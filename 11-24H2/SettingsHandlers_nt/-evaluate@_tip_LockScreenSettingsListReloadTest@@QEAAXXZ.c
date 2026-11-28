/*
 * XREFs of ?evaluate@_tip_LockScreenSettingsListReloadTest@@QEAAXXZ @ 0x1801B52C8
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXXZ @ 0x1801B4C50 (-evaluate@-$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1800DCE50 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_LockScreenSettingsListReloadTest::evaluate(
        _tip_LockScreenSettingsListReloadTest *this,
        const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rax
  __int64 v4; // r9
  char v5; // r10
  char v6; // r10
  char v7; // r10
  char v8; // r10
  const char *v9; // rdx
  __int64 v10; // r9
  const char *v11; // r11
  char v12; // r10
  int v13; // eax
  char v14; // r10
  char v15; // r10
  char v16; // r10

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
  if ( *((int *)this + 18) < 0 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::exception", a2);
    if ( *(_BYTE *)(v4 + 152) != v5 )
      return;
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 5;
LABEL_29:
    *(_QWORD *)(v4 + 160) = v3;
    return;
  }
  if ( *((_BYTE *)this + 36) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::factory_creation_failed", a2);
    if ( *(_BYTE *)(v4 + 152) != v6 )
      return;
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_29;
  }
  if ( *((_BYTE *)this + 37) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::strong_ref_failed", a2);
    if ( *(_BYTE *)(v4 + 152) != v7 )
      return;
    *(_BYTE *)(v4 + 152) = 4;
    *(_WORD *)(v4 + 154) = 8;
    goto LABEL_29;
  }
  if ( *((_BYTE *)this + 38) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::widget_creation_failed", a2);
    if ( *(_BYTE *)(v4 + 152) != v8 )
      return;
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 2;
    goto LABEL_29;
  }
  v9 = (const char *)*((unsigned int *)this + 5);
  if ( (_DWORD)v9 == *((_DWORD *)this + 6) + *((_DWORD *)this + 7) )
  {
    v13 = *((_DWORD *)this + 4);
    if ( v13 < (int)v9 || *((_DWORD *)this + 8) == v13 - (_DWORD)v9 )
    {
      if ( (_DWORD)v9 )
      {
        v3 = tip2::details::reason_string((tip2::details *)"reason::widget_list_reloaded", v9);
        if ( *(_BYTE *)(v4 + 152) != v16 )
          return;
        *(_WORD *)(v4 + 154) = 7;
      }
      else
      {
        v3 = tip2::details::reason_string((tip2::details *)"reason::widget_list_cleared", v9);
        if ( *(_BYTE *)(v4 + 152) != v15 )
          return;
        *(_WORD *)(v4 + 154) = 6;
      }
      *(_BYTE *)(v4 + 152) = 1;
    }
    else
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::removed_count_mismatch", v9);
      if ( *(_BYTE *)(v4 + 152) != v14 )
        return;
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 4;
    }
    goto LABEL_29;
  }
  v11 = tip2::details::reason_string((tip2::details *)"reason::new_count_mismatch", v9);
  if ( *(_BYTE *)(v10 + 152) == v12 )
  {
    *(_QWORD *)(v10 + 160) = v11;
    *(_BYTE *)(v10 + 152) = 3;
    *(_WORD *)(v10 + 154) = 3;
  }
}
