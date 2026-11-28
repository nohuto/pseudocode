/*
 * XREFs of ?DoSetValue@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007F4E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007E6F0 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::DoSetValue(
        SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *this,
        unsigned __int8 a2)
{
  int v3; // edi
  int v4; // ebx
  int v5; // ebx
  unsigned int v6; // r8d
  int v8; // [rsp+20h] [rbp-828h]
  int v9; // [rsp+28h] [rbp-820h]
  wchar_t Buffer[1024]; // [rsp+30h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+848h] [rbp+0h]

  v3 = a2;
  v4 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL);
  memset_0(Buffer, 0, sizeof(Buffer));
  v9 = v3;
  v8 = v4;
  v5 = StringCchPrintfW(Buffer, 1024LL, L"%s %d %d", L"SetInboxATAutoStartAtLogonDesktop", v8, v9);
  if ( v5 >= 0 )
  {
    if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                0LL,
                (__int64)Buffer) >= 0 )
    {
      v5 = 0;
    }
    else
    {
      v5 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
        (const char *)0x80004005LL);
    }
    (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *))(*(_QWORD *)this + 312LL))(this);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v6);
  }
  return (unsigned int)v5;
}
