/*
 * XREFs of ?SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180197000
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099D1C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Feature_DITestSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801944E4 (-Feature_DITestSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18019472C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@AE.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x180196338 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::Feature_DITestHandler::SetValue(
        SystemSettings::MultiTasking::Feature_DITestHandler *this,
        unsigned __int8 a2)
{
  __int64 v2; // r8
  int v4; // edi
  int v5; // eax
  signed int ImmersiveShellComponentInterface; // ebx
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 *v9; // rax
  void **v10; // r9
  _DWORD *v11; // rcx
  MultitaskingSettingsTelemetry *v12; // rcx
  signed __int32 v14[10]; // [rsp+40h] [rbp-28h] BYREF
  int v15; // [rsp+80h] [rbp+18h] BYREF
  char v16; // [rsp+84h] [rbp+1Ch]
  __int64 v17; // [rsp+88h] [rbp+20h]

  LODWORD(v2) = `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl;
  v4 = a2;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
                      v14);
    v17 = v2;
  }
  v15 = 3;
  v16 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348BD8,
    0x1AA167Fu,
    ((unsigned int)v2 >> 8) & 1,
    ((unsigned int)v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v15,
    1,
    3);
  v15 = v4;
  v5 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"DITest",
         4u,
         (BYTE *)&v15,
         4u);
  ImmersiveShellComponentInterface = v5;
  if ( v5 > 0 )
    ImmersiveShellComponentInterface = (unsigned __int16)v5 | 0x80070000;
  if ( ImmersiveShellComponentInterface >= 0 )
  {
    v7 = qword_1803379B8;
    v8 = *((_DWORD *)this + 62);
    if ( !qword_1803379B8 )
    {
      v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&qword_1803379B8);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&unk_1802C9B40,
                                           &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                           (const struct _GUID *)v9,
                                           v10);
      if ( ImmersiveShellComponentInterface < 0 )
      {
LABEL_10:
        v11 = (_DWORD *)*((_QWORD *)MultitaskingSettingsTelemetry::Instance() + 1);
        if ( v11 && *v11 )
        {
          MultitaskingSettingsTelemetry::Instance();
          MultitaskingSettingsTelemetry::Feature_DITestSettingChanged_(v12, v4);
        }
        return (unsigned int)ImmersiveShellComponentInterface;
      }
      v7 = qword_1803379B8;
    }
    ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, v8);
    goto LABEL_10;
  }
  return (unsigned int)ImmersiveShellComponentInterface;
}
