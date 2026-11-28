/*
 * XREFs of ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18040F720
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18032CB94 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18000C414 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::GetCallerProcessImageName(LPWSTR lpExeName, PDWORD lpdwSize, unsigned int *a3)
{
  int CallingProcessHandle; // ebx
  char *v6; // rcx
  HANDLE hProcess; // [rsp+40h] [rbp+18h] BYREF

  hProcess = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 2, &hProcess);
  if ( CallingProcessHandle < 0 )
    goto LABEL_5;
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
    CloseHandle(v6);
  return (unsigned int)CallingProcessHandle;
}
