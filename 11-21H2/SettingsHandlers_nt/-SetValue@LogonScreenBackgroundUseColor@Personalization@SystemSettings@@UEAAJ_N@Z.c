/*
 * XREFs of ?SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18011DED0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$LogonBackgroundImageIsDisabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18011932C (--$LogonBackgroundImageIsDisabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     CoCreateInstanceAsSystem @ 0x1801DA388 (CoCreateInstanceAsSystem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::SetValue(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this,
        char a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int InstanceAsSystem; // edi
  unsigned __int8 v7; // bl
  __int64 v8; // rcx
  unsigned __int8 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v11);
  InstanceAsSystem = CoCreateInstanceAsSystem(v5, v4, v3);
  if ( InstanceAsSystem >= 0 )
  {
    v7 = a2 ^ 1;
    InstanceAsSystem = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, _QWORD, int))(*(_QWORD *)v11 + 48LL))(
                         v11,
                         L"LockScreen",
                         L"HideLogonBackgroundImage",
                         v7,
                         1);
    v10 = v7;
    PersonalizeSettingsTelemetry::LogonBackgroundImageIsDisabled<bool>((char *)&v10);
  }
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)InstanceAsSystem;
}
