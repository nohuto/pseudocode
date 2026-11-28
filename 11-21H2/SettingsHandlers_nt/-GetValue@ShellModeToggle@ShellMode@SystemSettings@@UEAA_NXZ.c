/*
 * XREFs of ?GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ @ 0x18009A480
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099D1C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::ShellMode::ShellModeToggle::GetValue(SystemSettings::ShellMode::ShellModeToggle *this)
{
  bool v1; // bl
  __int64 *v2; // rax
  void **v3; // r9
  __int64 v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  v7 = 0LL;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v7);
  if ( (int)SystemSettings::DataModel::GetImmersiveShellComponentInterface(
              (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              (const struct _GUID *)v2,
              v3) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6) >= 0 )
  {
    v1 = v6 == 1;
  }
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
