/*
 * XREFs of ?evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ @ 0x180385454
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXXZ @ 0x1803851D0 (-evaluate@-$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180057890 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FESeparateContextMenuCreationTIPSucessCase@@@details@wil@@QEAA_NXZ @ 0x18011BD50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FESeparateContextMenuCr.c)
 *     ??$__succeed@W4reason@_tip_ContextMenuCreationTest@@@?$test_data_base@V_tip_ContextMenuCreationTest_id@@@tip@@IEBAXW4reason@_tip_ContextMenuCreationTest@@PEBD@Z @ 0x180364A0C (--$__succeed@W4reason@_tip_ContextMenuCreationTest@@@-$test_data_base@V_tip_ContextMenuCreationT.c)
 */

void __fastcall _tip_ContextMenuCreationTest::evaluate(_tip_ContextMenuCreationTest *this, const char *a2)
{
  const char *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int16 v6; // ax
  __int64 v7; // r9
  const char *v8; // r10
  __int16 v9; // ax
  const char *v10; // rax
  __int16 v11; // dx
  char IsEnabled; // al
  char v13; // cl
  const char *v14; // rax
  __int64 v15; // rcx
  const char *v16; // r9
  __int16 v17; // ax
  const char *v18; // rax
  const char *v19; // rax
  const char *v20; // rax
  const char *v21; // rax
  __int64 v22; // r9

  if ( *((_BYTE *)this + 29) )
  {
    v3 = tip::details::reason_string((tip::details *)"reason::already_timed_out", a2);
    v4 = *(_QWORD *)this;
    if ( !*(_BYTE *)(*(_QWORD *)this + 72LL) )
    {
      *(_BYTE *)(v4 + 72) = 4;
      *(_WORD *)(v4 + 74) = 17;
      *(_QWORD *)(v4 + 80) = v3;
    }
    return;
  }
  v5 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 8LL) != *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    if ( *(_BYTE *)(v5 + 72) )
      return;
    *(_BYTE *)(v5 + 72) = 3;
    v6 = 0x4000;
    goto LABEL_7;
  }
  if ( (*(_DWORD *)v5 & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v5 + 72) )
      return;
    *(_BYTE *)(v5 + 72) = 3;
    v6 = 16385;
LABEL_7:
    *(_WORD *)(v5 + 74) = v6;
    *(_QWORD *)(v5 + 80) = 0LL;
    return;
  }
  if ( *((_BYTE *)this + 26) )
  {
    v8 = tip::details::reason_string((tip::details *)"reason::retry_timed_out", a2);
    if ( *(_BYTE *)(v7 + 72) )
      return;
    *(_BYTE *)(v7 + 72) = 3;
    v9 = 13;
LABEL_14:
    *(_WORD *)(v7 + 74) = v9;
    goto LABEL_15;
  }
  if ( *((_BYTE *)this + 17) )
  {
    v10 = tip::details::reason_string((tip::details *)"reason::retry_on_closed", a2);
    v11 = 10;
    goto LABEL_66;
  }
  if ( *((_BYTE *)this + 19) )
  {
    if ( *((_BYTE *)this + 31) )
    {
      if ( *((int *)this + 8) < 0 )
      {
        v8 = tip::details::reason_string((tip::details *)"reason::spotlight_rejuvenation_failed", a2);
        if ( *(_BYTE *)(v7 + 72) )
          return;
        *(_BYTE *)(v7 + 72) = 3;
        v9 = 19;
        goto LABEL_14;
      }
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FESeparateContextMenuCreationTIPSucessCase>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FESeparateContextMenuCreationTIPSucessCase>::GetImpl'::`2'::impl);
      v13 = *((_BYTE *)this + 16);
      if ( IsEnabled )
      {
        if ( v13 )
        {
          v10 = tip::details::reason_string((tip::details *)"reason::spotlight_mini_xamlmenu_created", a2);
          v11 = 20;
          goto LABEL_66;
        }
      }
      else if ( v13 )
      {
        goto LABEL_27;
      }
    }
    if ( !*((_BYTE *)this + 20) )
    {
      v14 = tip::details::reason_string((tip::details *)"reason::filtering_failed", a2);
      v15 = *(_QWORD *)this;
      v16 = v14;
      if ( *(_BYTE *)(*(_QWORD *)this + 72LL) )
        return;
      *(_BYTE *)(v15 + 72) = 3;
      v17 = 6;
      goto LABEL_31;
    }
    if ( !*((_BYTE *)this + 8) )
    {
      v18 = tip::details::reason_string((tip::details *)"reason::mini_hmenu_not_created", a2);
      v15 = *(_QWORD *)this;
      v16 = v18;
      if ( *(_BYTE *)(*(_QWORD *)this + 72LL) )
        return;
      v17 = 3;
      *(_BYTE *)(v15 + 72) = 3;
      goto LABEL_31;
    }
    if ( !*((_BYTE *)this + 16) )
    {
      if ( *((_BYTE *)this + 30) )
      {
        v10 = tip::details::reason_string((tip::details *)"reason::menu_dismissed", a2);
        v11 = 18;
        goto LABEL_66;
      }
      if ( !*((_BYTE *)this + 24) && *((_BYTE *)this + 25) )
      {
        v19 = tip::details::reason_string((tip::details *)"reason::xaml_island_not_available", a2);
        v15 = *(_QWORD *)this;
        v16 = v19;
        if ( *(_BYTE *)(*(_QWORD *)this + 72LL) )
          return;
        *(_BYTE *)(v15 + 72) = 3;
        v17 = 11;
        goto LABEL_31;
      }
      if ( !*((_BYTE *)this + 21) || *((_BYTE *)this + 25) )
      {
        v20 = tip::details::reason_string((tip::details *)"reason::mini_menu_creation_failed", a2);
        v15 = *(_QWORD *)this;
        v16 = v20;
        if ( *(_BYTE *)(*(_QWORD *)this + 72LL) )
          return;
        *(_BYTE *)(v15 + 72) = 3;
        v17 = 1;
LABEL_31:
        *(_WORD *)(v15 + 74) = v17;
        *(_QWORD *)(v15 + 80) = v16;
        return;
      }
LABEL_44:
      v10 = tip::details::reason_string((tip::details *)"reason::do_not_show_xaml_island", a2);
      v11 = 12;
      goto LABEL_66;
    }
LABEL_27:
    v10 = tip::details::reason_string((tip::details *)"reason::mini_xamlmenu_created", a2);
    v11 = 4;
    goto LABEL_66;
  }
  if ( *((_BYTE *)this + 21) )
  {
    if ( *((_BYTE *)this + 18) )
    {
      if ( *((_BYTE *)this + 25) )
      {
        if ( *((_BYTE *)this + 23) )
        {
          if ( *((_BYTE *)this + 22) )
          {
            v8 = tip::details::reason_string((tip::details *)"reason::unexpected_fallback", a2);
            if ( *(_BYTE *)(v7 + 72) )
              return;
            *(_BYTE *)(v7 + 72) = 3;
            v9 = 8;
          }
          else
          {
            v8 = tip::details::reason_string((tip::details *)"reason::undocked_extension_unavailable", a2);
            if ( *(_BYTE *)(v7 + 72) )
              return;
            *(_BYTE *)(v7 + 72) = 3;
            v9 = 5;
          }
          goto LABEL_14;
        }
        v10 = tip::details::reason_string((tip::details *)"reason::xaml_island_not_supported", a2);
        v11 = 9;
LABEL_66:
        tip::test_data_base<_tip_ContextMenuCreationTest_id>::__succeed<enum _tip_ContextMenuCreationTest::reason>(
          (__int64 *)this,
          v11,
          (__int64)v10);
        return;
      }
      goto LABEL_44;
    }
LABEL_49:
    v8 = tip::details::reason_string((tip::details *)"reason::classic_hmenu_creation_failed", a2);
    if ( *(_BYTE *)(v7 + 72) )
      return;
    *(_BYTE *)(v7 + 72) = 3;
    *(_WORD *)(v7 + 74) = 7;
LABEL_15:
    *(_QWORD *)(v7 + 80) = v8;
    return;
  }
  if ( !*((_BYTE *)this + 27) )
  {
    v10 = tip::details::reason_string((tip::details *)"reason::should_not_show_menu", a2);
    v11 = 15;
    goto LABEL_66;
  }
  if ( !*((_BYTE *)this + 18) )
    goto LABEL_49;
  if ( !*((_BYTE *)this + 28) )
  {
    v10 = tip::details::reason_string((tip::details *)"reason::classic_hmenu_created", a2);
    v11 = 2;
    goto LABEL_66;
  }
  v21 = tip::details::reason_string((tip::details *)"reason::user_suppressed_minimenu", a2);
  if ( !*(_BYTE *)(v22 + 72) )
  {
    *(_BYTE *)(v22 + 72) = 2;
    *(_WORD *)(v22 + 74) = 16;
    *(_QWORD *)(v22 + 80) = v21;
  }
}
