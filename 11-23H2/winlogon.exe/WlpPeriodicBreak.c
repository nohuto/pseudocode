/*
 * XREFs of ?WlpPeriodicBreak@@YAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WppStart@@YAKEK@Z
 *     __security_check_cookie
 *     Attach
 *     Breakin
 */

void __fastcall WlpPeriodicBreak(PVOID a1)
{
  BOOL v1; // ebx
  DWORD v2; // ecx
  HANDLE TokenHandle; // [rsp+30h] [rbp-58h] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-50h] BYREF
  _BYTE TokenInformation[16]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-38h]

  v1 = a1 != 0LL;
  if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) >= 0 )
  {
    if ( NtQueryInformationToken(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) >= 0 && !v6 )
    {
      __debugbreak();
    }
    NtClose(TokenHandle);
  }
  if ( v1 )
  {
    NtSystemDebugControl(SysDbgGetUmBreakPid, 0LL, 0, &g_BreakinProcessId, 4u, 0LL);
    NtSystemDebugControl(SysDbgGetUmAttachPid, 0LL, 0, &g_AttachProcessId, 4u, 0LL);
  }
  if ( g_BreakinProcessId )
  {
    Breakin(v2);
    g_BreakinProcessId = 0;
  }
  if ( g_AttachProcessId )
  {
    Attach();
    g_AttachProcessId = 0;
  }
  WppStart(0, 0);
}
