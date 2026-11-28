/*
 * XREFs of ?SetValue@MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801978A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099D1C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??$SnapTabsSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x180192D88 (--$SnapTabsSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$_Notify@V_lambda_5cad4c18a9e0f91bddf24ad68edfca39_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_5cad4c18a9e0f91bddf24ad68edfca39_@@@Z @ 0x180192EE0 (--$_Notify@V_lambda_5cad4c18a9e0f91bddf24ad68edfca39_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapTabs::SetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapTabs *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rax
  void **v7; // r9
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 v10; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF
  int v12; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  v10 = a2;
  if ( byte_1803379C2 != a2 )
  {
    v11 = a2;
    v3 = _RegSetKeyValue(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           (const WCHAR *)L"SnapTabs",
           4u,
           (BYTE *)&v11,
           4u);
    v2 = v3;
    if ( v3 > 0 )
      v2 = (unsigned __int16)v3 | 0x80070000;
    if ( (v2 & 0x80000000) == 0 )
    {
      v9[0] = L"Pivot";
      byte_1803379C2 = byte_1803379C2 == 0;
      v12 = 0;
      v9[1] = &v12;
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_5cad4c18a9e0f91bddf24ad68edfca39_>(
        v4,
        (__int64)v9);
      v5 = qword_1803379B8;
      if ( !qword_1803379B8 )
      {
        v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&qword_1803379B8);
        if ( (int)SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                    (SystemSettings::DataModel *)&unk_1802C9B40,
                    &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                    (const struct _GUID *)v6,
                    v7) < 0 )
        {
LABEL_9:
          MultitaskingSettingsTelemetry::SnapTabsSettingChanged<bool &>((char *)&v10);
          return v2;
        }
        v5 = qword_1803379B8;
      }
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, 6LL);
      goto LABEL_9;
    }
  }
  return v2;
}
