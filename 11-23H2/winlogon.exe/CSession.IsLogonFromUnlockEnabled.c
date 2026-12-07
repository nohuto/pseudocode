/*
 * XREFs of ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?IsUserManagerServiceAvailable@@YAHXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     __security_check_cookie
 *     IsWinLogonExtPresent
 *     memset_0
 */

__int64 __fastcall CSession::IsLogonFromUnlockEnabled(CSession *this, void *a2)
{
  CMachine *v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // rbx
  unsigned int v7[4]; // [rsp+30h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF
  char v9; // [rsp+15Ah] [rbp-1Eh]

  v7[0] = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  CMachine::RegQueryDWORD(
    v3,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableBackButton",
    0,
    (BYTE *)v7);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !v7[0] )
  {
    return 0;
  }
  if ( !GetVersionExW(&VersionInformation) )
  {
    return 0;
  }
  v4 = 1;
  if ( v9 != 1 )
  {
    return 0;
  }
  if ( *(_DWORD *)(*((_QWORD *)a2 + 2) + 148LL) == 1 )
  {
    return 0;
  }
  if ( !IsWinLogonExtPresent() )
  {
    return 0;
  }
  if ( !IsUserManagerServiceAvailable() )
  {
    return 0;
  }
  v5 = *((_QWORD *)a2 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v5 + 88)
    || (unsigned int)CMachine::GetMachinePolicy(*((CMachine **)a2 + 1), L"HideFastUserSwitching", 0)
    || (unsigned int)CMachine::GetMachinePolicy(*((CMachine **)a2 + 1), L"DontDisplayLastUserName", 0) )
  {
    return 0;
  }
  return v4;
}
