/*
 * XREFs of ??0JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EB7A0
 * Callers:
 *     ??$Make@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@@12@XZ @ 0x1800EB4C0 (--$Make@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@$$V@Details@WRL@M.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18001FD38 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnNewImeSettingDescriptionShown@CJapaneseIMEData@@QEAAXXZ @ 0x1800F0418 (-OnNewImeSettingDescriptionShown@CJapaneseIMEData@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *__fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin::JapaneseIme_NewImeSettingDescription_Plugin(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *this)
{
  __int64 v2; // r9
  void *v3; // rax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = 0LL;
  v2 = 0LL;
  v3 = qword_180334C28;
  if ( qword_180334C28 )
    goto LABEL_4;
  qword_180334C28 = 0LL;
  v3 = operator new(1uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    qword_180334C28 = v3;
    v2 = 0LL;
LABEL_4:
    *((_QWORD *)this + 26) = v3;
    goto LABEL_5;
  }
  v2 = 2147942414LL;
LABEL_5:
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      232LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)v2,
      v5);
  CJapaneseIMEData::OnNewImeSettingDescriptionShown(retaddr);
  return this;
}
