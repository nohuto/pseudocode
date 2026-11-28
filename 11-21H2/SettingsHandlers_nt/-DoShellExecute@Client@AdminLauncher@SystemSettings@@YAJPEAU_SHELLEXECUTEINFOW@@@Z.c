/*
 * XREFs of ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007F680
 * Callers:
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007F7D0 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1801665F4 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800142B8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024078 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadAdminLauncherClientDll@Client@AdminLauncher@SystemSettings@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x1800803B4 (-LoadAdminLauncherClientDll@Client@AdminLauncher@SystemSettings@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall SystemSettings::AdminLauncher::Client::DoShellExecute(
        SystemSettings::AdminLauncher::Client *this,
        HINSTANCE *a2)
{
  FARPROC ProcAddress; // rax
  int AdminLauncherClientDll; // eax
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMODULE hModule; // [rsp+38h] [rbp+10h] BYREF

  ProcAddress = (FARPROC)`SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal;
  if ( !`SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal )
  {
    hModule = 0LL;
    AdminLauncherClientDll = SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll(
                               (SystemSettings::AdminLauncher::Client *)&hModule,
                               a2);
    if ( AdminLauncherClientDll < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        94LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\AdminLauncherClient.h",
        (const char *)(unsigned int)AdminLauncherClientDll,
        v7);
    ProcAddress = GetProcAddress(hModule, "DoShellExecuteInternal");
    `SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal = (__int64)ProcAddress;
    if ( !ProcAddress )
    {
      v6 = wil::verify_hresult<long>(5u);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        100LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\AdminLauncherClient.h",
        (const char *)v6,
        v7);
    }
  }
  return ((__int64 (__fastcall *)(SystemSettings::AdminLauncher::Client *, HINSTANCE *))ProcAddress)(this, a2);
}
