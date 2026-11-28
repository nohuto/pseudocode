/*
 * XREFs of ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x180324B6C
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180321100 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1803250D0 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetSettingsEnvironmentInstance @ 0x1800DD350 (GetSettingsEnvironmentInstance.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CPCSettingsFolder::_IsPCSettingsEnabled(CPCSettingsFolder *this)
{
  _QWORD *v1; // rdi
  char v2; // bl
  bool v3; // zf
  _BYTE v5[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v6[3]; // [rsp+28h] [rbp-40h] BYREF

  v1 = (_QWORD *)((char *)this + 104);
  v2 = 1;
  v3 = *((_QWORD *)this + 13) == 0LL;
  v6[0] = *(_OWORD *)L"IsSystemSettingsEnabled";
  v6[1] = *(_OWORD *)L"SettingsEnabled";
  v6[2] = *(_OWORD *)L"Enabled";
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 13);
    GetSettingsEnvironmentInstance(v1);
  }
  if ( *v1 && (*(int (__fastcall **)(_QWORD, _OWORD *, _BYTE *))(*(_QWORD *)*v1 + 56LL))(*v1, v6, v5) >= 0 )
    return v5[0];
  return v2;
}
