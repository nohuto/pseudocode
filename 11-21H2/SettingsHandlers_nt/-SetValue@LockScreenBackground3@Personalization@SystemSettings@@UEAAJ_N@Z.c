/*
 * XREFs of ?SetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18011DB90
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$LockScreenBackground3IsDisabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x180119114 (--$LockScreenBackground3IsDisabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     CoCreateInstanceAsSystem @ 0x1801DA388 (CoCreateInstanceAsSystem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenBackground3::SetValue(
        SystemSettings::Personalization::LockScreenBackground3 *this,
        unsigned __int8 a2)
{
  unsigned int v2; // edi
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int InstanceAsSystem; // ebx
  __int64 v7; // rcx
  char v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v2 = a2;
  v10 = 0LL;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v10);
  InstanceAsSystem = CoCreateInstanceAsSystem(v5, v4, v3);
  if ( InstanceAsSystem >= 0 )
  {
    InstanceAsSystem = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, _QWORD, int))(*(_QWORD *)v10 + 48LL))(
                         v10,
                         L"LockScreen",
                         L"BackgroundImage2",
                         v2,
                         1);
    v9 = v2 ^ 1;
    PersonalizeSettingsTelemetry::LockScreenBackground3IsDisabled<bool>(&v9);
  }
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)InstanceAsSystem;
}
