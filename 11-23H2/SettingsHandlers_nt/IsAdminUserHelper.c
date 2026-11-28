/*
 * XREFs of IsAdminUserHelper @ 0x1800DA63C
 * Callers:
 *     ?CanModifyAutoTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800D8D54 (-CanModifyAutoTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsAdminUserHelper(__int64 a1)
{
  int SettingsEnvironmentInstance; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  SettingsEnvironmentInstance = GetSettingsEnvironmentInstance(&v7);
  v3 = SettingsEnvironmentInstance;
  if ( SettingsEnvironmentInstance >= 0 )
  {
    SettingsEnvironmentInstance = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v7 + 56LL))(
                                    v7,
                                    L"IsAdmin",
                                    a1);
    v3 = SettingsEnvironmentInstance;
    if ( SettingsEnvironmentInstance >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 41LL;
  }
  else
  {
    v4 = 40LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\DateTime.h",
    (const char *)(unsigned int)SettingsEnvironmentInstance);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return v3;
}
