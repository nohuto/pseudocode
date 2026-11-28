/*
 * XREFs of ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180411F98
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180354700 (-CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x18035E940 (-DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18000C414 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessType(CallerIdentity *this, enum PROCESS_UICONTEXT *a2)
{
  int CallingProcessHandle; // eax
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &hObject);
  v4 = CallingProcessHandle;
  if ( CallingProcessHandle >= 0 )
  {
    CurrentProcess = hObject;
  }
  else
  {
    if ( CallingProcessHandle != -2147417833 )
      return v4;
    CurrentProcess = GetCurrentProcess();
    hObject = CurrentProcess;
  }
  if ( (unsigned int)GetProcessUIContextInformation(CurrentProcess, &v8) )
  {
    v4 = 0;
    *(_DWORD *)this = v8;
  }
  else
  {
    v4 = -2147024890;
  }
  CloseHandle(hObject);
  return v4;
}
