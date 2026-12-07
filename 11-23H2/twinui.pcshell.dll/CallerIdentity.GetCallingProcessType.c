/*
 * XREFs of ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z
 * Callers:
 *     ?_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ
 *     ?AllowSetForegroundWindow@CTrustedComponentForegroundControl@@EEAAJXZ
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 */

__int64 __fastcall CallerIdentity::GetCallingProcessType(CallerIdentity *this, enum PROCESS_UICONTEXT *a2)
{
  int CallingProcessHandle; // eax
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE ProcessHandle; // [rsp+38h] [rbp+10h] BYREF
  _PROCESS_UICONTEXT_INFORMATION UIContext; // [rsp+40h] [rbp+18h] BYREF

  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((__int64)this, 0, &ProcessHandle);
  v4 = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    if ( CallingProcessHandle != -2147417833 )
    {
      return v4;
    }
    CurrentProcess = GetCurrentProcess();
    ProcessHandle = CurrentProcess;
  }
  else
  {
    CurrentProcess = ProcessHandle;
  }
  if ( GetProcessUIContextInformation(CurrentProcess, &UIContext) )
  {
    v4 = 0;
    *(_DWORD *)this = UIContext.ProcessUIContext;
  }
  else
  {
    v4 = -2147024890;
  }
  CloseHandle(ProcessHandle);
  return v4;
}
