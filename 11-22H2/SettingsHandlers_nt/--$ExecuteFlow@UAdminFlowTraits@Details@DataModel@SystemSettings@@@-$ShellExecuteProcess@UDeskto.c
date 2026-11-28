/*
 * XREFs of ??$ExecuteFlow@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18008499C
 * Callers:
 *     ?getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x18009103C (-getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Execute@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180080AC4 (-Execute@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataMo.c)
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlow<SystemSettings::DataModel::Details::AdminFlowTraits>(
        __int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-78h] BYREF
  int v6; // [rsp+24h] [rbp-74h] BYREF
  __int64 v7; // [rsp+28h] [rbp-70h]
  const wchar_t *v8; // [rsp+30h] [rbp-68h]
  const wchar_t *v9; // [rsp+38h] [rbp-60h]
  const wchar_t *v10; // [rsp+40h] [rbp-58h]
  int v11; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v5 = 112;
  memset_0(&v6, 0, 0x6CuLL);
  v6 = 1792;
  v8 = L"runas";
  v11 = 1;
  v9 = L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  v10 = L"LaunchClipRenew";
  v7 = a1;
  v2 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::Execute((SystemSettings::AdminLauncher::Client *)&v5);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
    (const char *)(unsigned int)v2);
  return v3;
}
