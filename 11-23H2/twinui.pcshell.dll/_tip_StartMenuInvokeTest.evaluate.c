/*
 * XREFs of ?evaluate@_tip_StartMenuInvokeTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ??$__fail@W4reason@_tip_StartMenuInvokeTest@@@?$test_data_base@U_tip_StartMenuInvokeTest_id@@@tip2@@IEBAXW4reason@_tip_StartMenuInvokeTest@@PEBD@Z
 *     ??$__ignore@W4reason@_tip_StartMenuInvokeTest@@@?$test_data_base@U_tip_StartMenuInvokeTest_id@@@tip2@@IEBAXW4reason@_tip_StartMenuInvokeTest@@PEBD@Z
 *     ??$__succeed@W4reason@_tip_StartMenuInvokeTest@@@?$test_data_base@U_tip_StartMenuInvokeTest_id@@@tip2@@IEBAXW4reason@_tip_StartMenuInvokeTest@@PEBD@Z
 *     ??$__warn@W4reason@_tip_StartMenuInvokeTest@@@?$test_data_base@U_tip_StartMenuInvokeTest_id@@@tip2@@IEBAXW4reason@_tip_StartMenuInvokeTest@@PEBD@Z
 *     ?__fail_if_complete_not_called@?$test_data_base@U_tip_GuidedSnapAssistTest_id@@@tip2@@IEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullTrustStartMenu@@@details@wil@@QEAA_NXZ
 *     ?__succeed@?$test_data_base@U_tip_ColumnSmartFillTest_id@@@tip2@@IEBAXXZ
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z
 */

void __fastcall _tip_StartMenuInvokeTest::evaluate(_tip_StartMenuInvokeTest *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  const char *v8; // rdx
  int v9; // eax
  const char *v10; // rax
  __int16 v11; // dx
  const char *v12; // rax
  __int64 v13; // rdx
  char v14; // cl
  _BYTE *v15; // rax
  const char *v16; // rax
  __int16 v17; // dx
  const char *v18; // rax
  __int16 v19; // dx

  if ( *((_BYTE *)this + 56) )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 172LL) = 38522498;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullTrustStartMenu>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_FullTrustStartMenu>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    *((_BYTE *)this + 64) = 1;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
         v5,
         v6,
         v7) )
  {
    *((_BYTE *)this + 67) = 1;
  }
  v9 = *((_DWORD *)this + 8);
  if ( v9 == -2144927148 || v9 == -2147009295 )
  {
    v10 = tip::details::reason_string((tip::details *)"reason::critical_start_dialog", v8);
    v11 = 9;
    goto LABEL_70;
  }
  if ( *((int *)this + 10) < 0 )
  {
    v10 = tip::details::reason_string((tip::details *)"reason::utm_initialization_failure", v8);
    v11 = 10;
LABEL_70:
    tip2::test_data_base<_tip_StartMenuInvokeTest_id>::__fail<enum _tip_StartMenuInvokeTest::reason>(
      (__int64)this,
      v11,
      (__int64)v10);
    return;
  }
  if ( *((int *)this + 11) < 0 )
  {
    v10 = tip::details::reason_string((tip::details *)"reason::root_frame_initialization_failure", v8);
    v11 = 11;
    goto LABEL_70;
  }
  if ( *((_BYTE *)this + 57) )
  {
    v10 = tip::details::reason_string((tip::details *)"reason::undocked_content_missing", v8);
    v11 = 22;
    goto LABEL_70;
  }
  if ( *((_DWORD *)this + 15) != -1 )
  {
    v10 = tip::details::reason_string((tip::details *)"reason::undocked_content_error", v8);
    v11 = 23;
    goto LABEL_70;
  }
  if ( v9 < 0 )
  {
    if ( (v9 & 0x1FFF0000) == 0x70000 && (unsigned int)(unsigned __int16)v9 - 15600 <= 0x63 )
    {
      v10 = tip::details::reason_string((tip::details *)"reason::activation_failure_package_error", v8);
      v11 = 24;
    }
    else
    {
      v10 = tip::details::reason_string((tip::details *)"reason::activation_failure", v8);
      v11 = 8;
    }
    goto LABEL_70;
  }
  if ( *((_BYTE *)this + 21) )
  {
    v10 = tip::details::reason_string((tip::details *)"reason::start_crashed_during_invoke", v8);
    v11 = 4;
    goto LABEL_70;
  }
  if ( *((_BYTE *)this + 25) )
  {
    v10 = tip::details::reason_string((tip::details *)"reason::invalid_state_transition_during_show", v8);
    v11 = 12;
    goto LABEL_70;
  }
  if ( *((_BYTE *)this + 19) )
  {
    v12 = tip::details::reason_string((tip::details *)"reason::canceled_device_locked", v8);
    tip2::test_data_base<_tip_StartMenuInvokeTest_id>::__ignore<enum _tip_StartMenuInvokeTest::reason>(
      (__int64)this,
      v13,
      (__int64)v12);
    return;
  }
  if ( *((_BYTE *)this + 20) )
  {
    if ( !*((_BYTE *)this + 22) && !*((_BYTE *)this + 23) )
    {
      if ( *((_BYTE *)this + 56) )
      {
        v10 = tip::details::reason_string((tip::details *)"reason::autoinvoke_timed_out_after_five_seconds", v8);
        v11 = 21;
      }
      else
      {
        v10 = tip::details::reason_string((tip::details *)"reason::timed_out_after_five_seconds", v8);
        v11 = 3;
      }
      goto LABEL_70;
    }
    goto LABEL_30;
  }
  v14 = *((_BYTE *)this + 17);
  if ( v14 )
  {
    if ( *((_DWORD *)this + 12) == -2147467261 )
    {
      v10 = tip::details::reason_string((tip::details *)"reason::search_null_hwnd_foreground_error", v8);
      v11 = 19;
      goto LABEL_70;
    }
    if ( *((_DWORD *)this + 12) == -2147023496 )
    {
      v10 = tip::details::reason_string((tip::details *)"reason::search_invalid_hwnd_foreground_error", v8);
      v11 = 20;
      goto LABEL_70;
    }
    v15 = (char *)this + 18;
  }
  else
  {
    v15 = (char *)this + 18;
    if ( !*((_BYTE *)this + 18) )
    {
      goto LABEL_43;
    }
  }
  if ( *((_BYTE *)this + 22) )
  {
    goto LABEL_30;
  }
LABEL_43:
  if ( !v14 && !*v15 )
  {
    goto LABEL_53;
  }
  if ( *((_BYTE *)this + 23) )
  {
    goto LABEL_30;
  }
  if ( !v14 && !*v15 )
  {
    goto LABEL_53;
  }
  if ( *((_BYTE *)this + 24) )
  {
LABEL_30:
    v10 = tip::details::reason_string((tip::details *)"reason::search_failed_unable_to_recover", v8);
    v11 = 13;
    goto LABEL_70;
  }
  if ( v14 )
  {
    v10 = tip::details::reason_string((tip::details *)"reason::foreground_could_not_be_claimed", v8);
    v11 = 17;
    goto LABEL_70;
  }
  if ( *v15 )
  {
    v10 = tip::details::reason_string((tip::details *)"reason::foreground_lost_invoke_abort", v8);
    v11 = 18;
    goto LABEL_70;
  }
LABEL_53:
  if ( *((_BYTE *)this + 22) )
  {
    v16 = tip::details::reason_string((tip::details *)"reason::search_crashed_during_invoke", v8);
    v17 = 5;
LABEL_55:
    tip2::test_data_base<_tip_StartMenuInvokeTest_id>::__warn<enum _tip_StartMenuInvokeTest::reason>(
      (__int64)this,
      v17,
      (__int64)v16);
    return;
  }
  if ( *((_BYTE *)this + 23) )
  {
    v16 = tip::details::reason_string((tip::details *)"reason::search_activation_failed", v8);
    v17 = 6;
    goto LABEL_55;
  }
  if ( *((_BYTE *)this + 24) )
  {
    v16 = tip::details::reason_string((tip::details *)"reason::start_shown_without_search_after_cutoff_timer", v8);
    v17 = 7;
    goto LABEL_55;
  }
  if ( *((_BYTE *)this + 26) )
  {
    if ( *((_BYTE *)this + 27) )
    {
      v18 = tip::details::reason_string((tip::details *)"reason::start_and_search_launched_during_invoke", v8);
      v19 = 16;
    }
    else
    {
      v18 = tip::details::reason_string((tip::details *)"reason::start_launched_during_invoke", v8);
      v19 = 14;
    }
    goto LABEL_63;
  }
  if ( *((_BYTE *)this + 27) )
  {
    v18 = tip::details::reason_string((tip::details *)"reason::search_launched_during_invoke", v8);
    v19 = 15;
LABEL_63:
    tip2::test_data_base<_tip_StartMenuInvokeTest_id>::__succeed<enum _tip_StartMenuInvokeTest::reason>(
      (__int64)this,
      v19,
      (__int64)v18);
    return;
  }
  if ( !tip2::test_data_base<_tip_GuidedSnapAssistTest_id>::__fail_if_complete_not_called((__int64)this) )
  {
    tip2::test_data_base<_tip_ColumnSmartFillTest_id>::__succeed((__int64)this);
  }
}
