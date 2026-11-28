/*
 * XREFs of ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007F7D0
 * Callers:
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007E6F0 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x180095398 (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001B0E0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007F680 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180080840 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait(
        SHELLEXECUTEINFOW *this,
        HINSTANCE *a2)
{
  DWORD v3; // eax
  unsigned int v4; // ebx
  signed int LastError; // eax
  DWORD v7; // esi
  HANDLE Event; // rbx
  const char *v9; // r9
  DWORD ProcessId; // eax
  DWORD v11; // eax
  const char *v12; // [rsp+28h] [rbp-30h]
  HANDLE Handles[2]; // [rsp+30h] [rbp-28h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD ExitCode; // [rsp+60h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+68h] [rbp+10h] BYREF

  this->fMask |= 0x540u;
  this->nShow = 1;
  v3 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v3 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  if ( v3 == 119 )
  {
    v4 = SystemSettings::AdminLauncher::Client::DoShellExecute((SystemSettings::AdminLauncher::Client *)this, a2);
  }
  else
  {
    if ( ShellExecuteExW(this) )
      goto LABEL_10;
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
      (const char *)v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
      (const char *)v4);
    return v4;
  }
LABEL_10:
  v7 = -2147418113;
  if ( this->hProcess )
  {
    Event = CreateEventExW(0LL, L"Local\\SystemSettings_DataModel_CloseAdminFlow", 1u, 0x100000u);
    if ( !Event )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x31,
               (int)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
               v9);
    Handles[0] = this->hProcess;
    Handles[1] = Event;
    if ( WaitForMultipleObjectsEx(2u, Handles, 0, 0xFFFFFFFF, 0) == 1 )
    {
      ProcessId = GetProcessId(this->hProcess);
      hWnd = 0LL;
      lParam[0] = (LPARAM)&hWnd;
      LODWORD(lParam[1]) = ProcessId;
      SetLastError(0);
      if ( EnumWindows(
             (WNDENUMPROC)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::StaticCallbackHelper<_lambda_f7de781bee7f4cacf0dda90014912c9b_>::Callback,
             (LPARAM)lParam)
        || (v11 = GetLastError()) == 0 )
      {
        if ( hWnd )
          SendMessageW(hWnd, 0x10u, 0LL, 0LL);
      }
      else
      {
        wil::details::in1diag3::Return_Win32Msg(
          retaddr,
          (void *)0x84,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
          (const char *)v11,
          (unsigned int)"EnumWindows",
          v12);
      }
      WaitForSingleObject(this->hProcess, 0xFFFFFFFF);
    }
    if ( GetExitCodeProcess(this->hProcess, &ExitCode) )
      v7 = ExitCode;
    CloseHandle(this->hProcess);
    if ( Event != (HANDLE)-1LL )
      CloseHandle(Event);
  }
  return v7;
}
