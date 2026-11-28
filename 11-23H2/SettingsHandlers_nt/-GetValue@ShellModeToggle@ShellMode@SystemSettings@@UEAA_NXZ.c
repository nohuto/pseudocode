/*
 * XREFs of ?GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ @ 0x18009A8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18009A23C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::ShellMode::ShellModeToggle::GetValue(SystemSettings::ShellMode::ShellModeToggle *this)
{
  bool v1; // bl
  void **v2; // r9
  int v4; // [rsp+38h] [rbp+10h] BYREF
  struct _GUID v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  *(_QWORD *)&v5.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( (int)SystemSettings::DataModel::GetImmersiveShellComponentInterface(
              (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &v5,
              v2) >= 0
    && (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)&v5.Data1 + 24LL))(*(_QWORD *)&v5.Data1, &v4) >= 0 )
  {
    v1 = v4 == 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return v1;
}
