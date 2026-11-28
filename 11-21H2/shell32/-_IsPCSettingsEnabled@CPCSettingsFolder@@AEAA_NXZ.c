/*
 * XREFs of ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x1802CC1E0
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802C8730 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1802CC754 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetSettingsEnvironmentInstance @ 0x1800E6690 (GetSettingsEnvironmentInstance.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CPCSettingsFolder::_IsPCSettingsEnabled(CPCSettingsFolder *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  char v4; // bl
  _BYTE v6[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v7[3]; // [rsp+28h] [rbp-40h] BYREF

  v1 = (__int64 *)((char *)this + 104);
  v3 = *((_QWORD *)this + 13);
  v4 = 1;
  v7[0] = *(_OWORD *)L"IsSystemSettingsEnabled";
  v7[1] = *(_OWORD *)L"SettingsEnabled";
  v7[2] = *(_OWORD *)L"Enabled";
  if ( v3
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v1),
        GetSettingsEnvironmentInstance(v1),
        (v3 = *((_QWORD *)this + 13)) != 0) )
  {
    if ( (*(int (__fastcall **)(__int64, _OWORD *, _BYTE *))(*(_QWORD *)v3 + 56LL))(v3, v7, v6) >= 0 )
      return v6[0];
  }
  return v4;
}
