/*
 * XREFs of ?IsDeviceEncryptionSupported@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ @ 0x1801A9208
 * Callers:
 *     ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A8EE0 (-Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall SystemSettings::Encryption::BitLockerActionSetting::IsDeviceEncryptionSupported(
        SystemSettings::Encryption::BitLockerActionSetting *this)
{
  int SettingsEnvironmentInstance; // eax
  __int64 v2; // rcx
  int v3; // eax
  char v4; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Encryption::BitLockerActionSetting *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = this;
  v8 = 0LL;
  LOBYTE(v7) = 0;
  SettingsEnvironmentInstance = GetSettingsEnvironmentInstance(&v8);
  if ( SettingsEnvironmentInstance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x68,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\encryption\\bitlocker.cpp",
      (const char *)(unsigned int)SettingsEnvironmentInstance);
  v2 = v8;
  if ( v8 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, SystemSettings::Encryption::BitLockerActionSetting **))(*(_QWORD *)v8 + 56LL))(
           v8,
           L"SettingsGroupPCSystemDeviceEncryption",
           &v7);
    v4 = (char)v7;
    if ( v3 == -2147319765 )
      v4 = 1;
    LOBYTE(v7) = v4;
    v2 = v8;
  }
  else
  {
    v4 = (char)v7;
  }
  if ( v2 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v4;
}
