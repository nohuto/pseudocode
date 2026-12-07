/*
 * XREFs of ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CallerIdentity::GetCallerProcessImageName(LPWSTR lpExeName, PDWORD lpdwSize, unsigned int *a3)
{
  int CallingProcessHandle; // ebx
  char *v6; // rcx
  HANDLE hProcess; // [rsp+40h] [rbp+18h] BYREF

  hProcess = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 2, &hProcess);
  if ( CallingProcessHandle < 0 )
  {
    goto LABEL_5;
  }
  if ( QueryFullProcessImageNameW(hProcess, 0, lpExeName, lpdwSize) )
  {
    CallingProcessHandle = 0;
    goto LABEL_6;
  }
  CallingProcessHandle = ResultFromKnownLastError();
  if ( CallingProcessHandle < 0 )
  {
LABEL_5:
    *lpExeName = 0;
    *lpdwSize = 0;
  }
LABEL_6:
  v6 = (char *)hProcess;
  hProcess = 0LL;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v6);
  }
  return (unsigned int)CallingProcessHandle;
}
