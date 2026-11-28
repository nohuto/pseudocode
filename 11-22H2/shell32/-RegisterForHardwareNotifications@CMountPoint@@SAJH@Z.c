/*
 * XREFs of ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x18048BFDC
 * Callers:
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x18048D320 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180093FF0 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::RegisterForHardwareNotifications()
{
  DWORD v0; // ebx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  HANDLE v5; // rax
  void *v6; // rdi
  DWORD ExitCode; // [rsp+30h] [rbp-18h] BYREF
  DWORD ThreadId; // [rsp+34h] [rbp-14h] BYREF

  v0 = 1;
  if ( IsDesktopExplorerProcess() && *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v1) + 256) == -1 )
  {
    if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1328) )
    {
      v0 = -2147467259;
      v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
      v5 = CreateThread(0LL, 0LL, CMountPoint::_RegisterThreadProc, *(LPVOID *)(v4 + 1328), 0, &ThreadId);
      v6 = v5;
      if ( v5 )
      {
        if ( WaitForSingleObject(v5, 0xFFFFFFFF) != -1 && GetExitCodeThread(v6, &ExitCode) )
          v0 = ExitCode;
        CloseHandle(v6);
      }
    }
  }
  return v0;
}
