/*
 * XREFs of ?IsOS_OS_WOW6432@@YAHXZ
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 *     ?UpdateWowCache@COpenControlPanel@@UEAAJK@Z
 *     Control_RunDLLW
 * Callees:
 *     __security_check_cookie
 */

__int64 IsOS_OS_WOW6432(void)
{
  HANDLE CurrentProcess; // rax
  unsigned int v1; // ebx
  __int64 ProcessInformation; // [rsp+30h] [rbp-18h] BYREF

  CurrentProcess = GetCurrentProcess();
  v1 = 0;
  if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0 )
  {
    return ProcessInformation != 0;
  }
  return v1;
}
