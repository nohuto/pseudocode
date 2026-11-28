/*
 * XREFs of ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x1804072D0
 * Callers:
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x180408650 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800CDFE0 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::RegisterForHardwareNotifications()
{
  DWORD v0; // ebx
  __int64 v1; // rax
  HANDLE v2; // rax
  void *v3; // rdi
  DWORD ExitCode; // [rsp+30h] [rbp-18h] BYREF
  DWORD ThreadId; // [rsp+34h] [rbp-14h] BYREF

  v0 = 1;
  if ( IsDesktopExplorerProcess() && *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 256) == -1 )
  {
    if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1328) )
    {
      v0 = -2147467259;
      v1 = Global_WindowsStorage_Untyped_MountPoint();
      v2 = CreateThread(0LL, 0LL, CMountPoint::_RegisterThreadProc, *(LPVOID *)(v1 + 1328), 0, &ThreadId);
      v3 = v2;
      if ( v2 )
      {
        if ( WaitForSingleObject(v2, 0xFFFFFFFF) != -1 && GetExitCodeThread(v3, &ExitCode) )
          v0 = ExitCode;
        CloseHandle(v3);
      }
    }
  }
  return v0;
}
