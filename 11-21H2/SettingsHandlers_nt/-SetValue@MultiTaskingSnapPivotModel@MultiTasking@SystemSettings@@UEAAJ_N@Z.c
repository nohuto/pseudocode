/*
 * XREFs of ?SetValue@MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801977D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099D1C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??$SnapPivotModelSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x180192CBC (--$SnapPivotModelSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::SetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapPivotModel *this,
        char a2)
{
  int v2; // eax
  signed int ImmersiveShellComponentInterface; // ebx
  __int64 v4; // rcx
  __int64 *v5; // rax
  void **v6; // r9
  char v8; // [rsp+48h] [rbp+10h] BYREF
  BOOL v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  v9 = a2 != 0;
  v2 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"SnapPivotModel",
         4u,
         (BYTE *)&v9,
         4u);
  ImmersiveShellComponentInterface = v2;
  if ( v2 > 0 )
    ImmersiveShellComponentInterface = (unsigned __int16)v2 | 0x80070000;
  if ( ImmersiveShellComponentInterface >= 0 )
  {
    v4 = qword_1803379B8;
    if ( !qword_1803379B8 )
    {
      v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&qword_1803379B8);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&unk_1802C9B40,
                                           &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                           (const struct _GUID *)v5,
                                           v6);
      if ( ImmersiveShellComponentInterface < 0 )
      {
LABEL_8:
        MultitaskingSettingsTelemetry::SnapPivotModelSettingChanged<bool &>(&v8);
        return (unsigned int)ImmersiveShellComponentInterface;
      }
      v4 = qword_1803379B8;
    }
    ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 7LL);
    goto LABEL_8;
  }
  return (unsigned int)ImmersiveShellComponentInterface;
}
