/*
 * XREFs of ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1804112EC
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18038E0A4 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x18040F8D8 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180411718 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
        HWND hWnd,
        DWORD *a2,
        int *a3)
{
  int IsWindowFromCallingProcess; // edi
  HANDLE v6; // rbx
  signed int LastError; // eax
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  IsWindowFromCallingProcess = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(
                                 hWnd,
                                 (HWND)&dwProcessId,
                                 a3);
  if ( IsWindowFromCallingProcess >= 0 )
  {
    if ( dwProcessId && GetForegroundWindow() == hWnd && IsWindowVisible(hWnd) )
      *a2 = 1;
    if ( !*a2 )
    {
      IsWindowFromCallingProcess = CallerIdentity::GetCallingProcessId(0, &dwProcessId);
      if ( IsWindowFromCallingProcess >= 0 )
      {
        v6 = OpenProcess(0x400u, 0, dwProcessId);
        if ( v6 )
        {
          IsWindowFromCallingProcess = 0;
LABEL_13:
          dwProcessId = 0;
          CheckRemoteDebuggerPresent(v6, (PBOOL)&dwProcessId);
          *a2 = dwProcessId;
          if ( v6 && v6 != (HANDLE)-1LL )
            CloseHandle(v6);
          return (unsigned int)IsWindowFromCallingProcess;
        }
        LastError = GetLastError();
        IsWindowFromCallingProcess = LastError;
        if ( LastError > 0 )
          IsWindowFromCallingProcess = (unsigned __int16)LastError | 0x80070000;
        if ( IsWindowFromCallingProcess >= 0 )
          goto LABEL_13;
      }
    }
  }
  return (unsigned int)IsWindowFromCallingProcess;
}
