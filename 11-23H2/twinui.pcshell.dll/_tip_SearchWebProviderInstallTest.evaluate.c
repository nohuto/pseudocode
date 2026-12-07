/*
 * XREFs of ?evaluate@_tip_SearchWebProviderInstallTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ??$__fail@W4Reason@_tip_SearchWebProviderInstallTest@@@?$test_data_base@U_tip_SearchWebProviderInstallTest_id@@@tip2@@IEBAXW4Reason@_tip_SearchWebProviderInstallTest@@PEBD@Z
 *     ??$__ignore@W4Reason@_tip_SearchWebProviderInstallTest@@@?$test_data_base@U_tip_SearchWebProviderInstallTest_id@@@tip2@@IEBAXW4Reason@_tip_SearchWebProviderInstallTest@@PEBD@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55370801@@@details@wil@@QEAA_NXZ
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z
 */

void __fastcall _tip_SearchWebProviderInstallTest::evaluate(
        _tip_SearchWebProviderInstallTest *this,
        const char *a2,
        __int64 a3,
        int *a4)
{
  const char *v5; // rax
  __int16 v6; // dx
  const char *v7; // rdx
  const char *v8; // rax
  __int16 v9; // dx
  __int64 v10; // r9
  __int16 v11; // ax
  const char *v12; // rax
  __int64 v13; // r9

  if ( *((_BYTE *)this + 20) )
  {
    v5 = tip::details::reason_string((tip::details *)"Reason::install_package_regkeys_not_set", a2);
    v6 = 1;
LABEL_3:
    tip2::test_data_base<_tip_SearchWebProviderInstallTest_id>::__ignore<enum _tip_SearchWebProviderInstallTest::Reason>(
      (__int64)this,
      v6,
      (__int64)v5);
    return;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55370801>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_55370801>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) )
  {
    if ( *((_BYTE *)this + 169) )
    {
      v5 = tip::details::reason_string((tip::details *)"Reason::app_uninstalled_by_user", v7);
      v6 = 6;
      goto LABEL_3;
    }
    if ( *((_BYTE *)this + 56) && !*((_BYTE *)this + 168) )
    {
LABEL_9:
      v5 = tip::details::reason_string((tip::details *)"Reason::app_already_installed", v7);
      v6 = 2;
      goto LABEL_3;
    }
    if ( !*((_BYTE *)this + 57) )
    {
      if ( *((_BYTE *)this + 168) )
      {
        v8 = tip::details::reason_string((tip::details *)"Reason::app_update_not_registered", v7);
        v9 = 5;
        goto LABEL_13;
      }
LABEL_12:
      v8 = tip::details::reason_string((tip::details *)"Reason::app_not_registered", v7);
      v9 = 3;
LABEL_13:
      tip2::test_data_base<_tip_SearchWebProviderInstallTest_id>::__fail<enum _tip_SearchWebProviderInstallTest::Reason>(
        (__int64)this,
        v9,
        (__int64)v8);
      return;
    }
  }
  else
  {
    if ( *((_BYTE *)this + 56) )
    {
      goto LABEL_9;
    }
    if ( !*((_BYTE *)this + 57) )
    {
      goto LABEL_12;
    }
  }
  v10 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v10 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v10 + 152) )
    {
      return;
    }
    *(_BYTE *)(v10 + 152) = 3;
    v11 = 16385;
LABEL_25:
    *(_QWORD *)(v10 + 160) = 0LL;
    *(_WORD *)(v10 + 154) = v11;
    return;
  }
  if ( *((int *)this + 24) >= 0 )
  {
    if ( *(_BYTE *)(v10 + 152) )
    {
      return;
    }
    *(_BYTE *)(v10 + 152) = 1;
    v11 = 0x8000;
    goto LABEL_25;
  }
  v12 = tip::details::reason_string((tip::details *)"Reason::app_installed_regkey_set_failed", v7);
  if ( !*(_BYTE *)(v13 + 152) )
  {
    *(_BYTE *)(v13 + 152) = 2;
    *(_WORD *)(v13 + 154) = 4;
    *(_QWORD *)(v13 + 160) = v12;
  }
}
