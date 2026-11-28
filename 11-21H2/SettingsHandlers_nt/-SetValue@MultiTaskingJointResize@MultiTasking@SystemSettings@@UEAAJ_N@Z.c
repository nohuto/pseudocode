/*
 * XREFs of ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180197220
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099D1C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x180196338 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801963C0 (-JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::SetValue(
        SystemSettings::MultiTasking::MultiTaskingJointResize *this,
        unsigned __int8 a2)
{
  int v3; // eax
  signed int ImmersiveShellComponentInterface; // ebx
  __int64 v5; // rcx
  __int64 *v6; // rax
  void **v7; // r9
  _DWORD *v8; // rcx
  MultitaskingSettingsTelemetry *v9; // rcx
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v3 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"JointResize",
         4u,
         (BYTE *)&v11,
         4u);
  ImmersiveShellComponentInterface = v3;
  if ( v3 > 0 )
    ImmersiveShellComponentInterface = (unsigned __int16)v3 | 0x80070000;
  if ( ImmersiveShellComponentInterface >= 0 )
  {
    v5 = qword_1803379B8;
    if ( !qword_1803379B8 )
    {
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&qword_1803379B8);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&unk_1802C9B40,
                                           &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                           (const struct _GUID *)v6,
                                           v7);
      if ( ImmersiveShellComponentInterface < 0 )
      {
LABEL_8:
        v8 = (_DWORD *)*((_QWORD *)MultitaskingSettingsTelemetry::Instance() + 1);
        if ( v8 && *v8 )
        {
          MultitaskingSettingsTelemetry::Instance();
          MultitaskingSettingsTelemetry::JointResizeSettingChanged_(v9, a2);
        }
        return (unsigned int)ImmersiveShellComponentInterface;
      }
      v5 = qword_1803379B8;
    }
    ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, 5LL);
    goto LABEL_8;
  }
  return (unsigned int)ImmersiveShellComponentInterface;
}
