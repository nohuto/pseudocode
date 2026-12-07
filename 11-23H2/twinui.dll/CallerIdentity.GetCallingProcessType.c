/*
 * XREFs of ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 */

__int64 __fastcall CallerIdentity::GetCallingProcessType(CallerIdentity *this, enum PROCESS_UICONTEXT *a2)
{
  int CallingProcessHandle; // eax
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF
  _PROCESS_UICONTEXT_INFORMATION UIContext; // [rsp+40h] [rbp+18h] BYREF

  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &hObject);
  v4 = CallingProcessHandle;
  if ( CallingProcessHandle >= 0 )
  {
    CurrentProcess = hObject;
  }
  else
  {
    if ( CallingProcessHandle != -2147417833 )
    {
      return v4;
    }
    CurrentProcess = GetCurrentProcess();
    hObject = CurrentProcess;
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
  CloseHandle(hObject);
  return v4;
}
