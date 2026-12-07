/*
 * XREFs of ?IsSnapFlyoutSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 * Callers:
 *     ?OnSettingChanged@CShellSnapComponent@@UEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?SubscribeToServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall SnapLayoutHelpers::IsSnapFlyoutSettingEnabled(
        SnapLayoutHelpers *this,
        struct IImmersiveSettingsCache *a2)
{
  int v2; // eax
  char v3; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(SnapLayoutHelpers *, __int64, int *))(*(_QWORD *)this + 32LL))(this, 11LL, &v6);
  v3 = 0;
  if ( v2 >= 0 )
  {
    return v6 != 0;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    735LL,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
