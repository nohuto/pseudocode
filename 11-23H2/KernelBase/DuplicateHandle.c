/*
 * XREFs of DuplicateHandle @ 0x180066BE0
 * Callers:
 *     ReplaceFileExInternal @ 0x180065780 (ReplaceFileExInternal.c)
 *     AppXPostSuccessExtension @ 0x180086410 (AppXPostSuccessExtension.c)
 *     WerpLaunchAeDebug @ 0x1801696F8 (WerpLaunchAeDebug.c)
 *     CreatePseudoConsoleAsUser @ 0x18016B580 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall DuplicateHandle(
        HANDLE hSourceProcessHandle,
        HANDLE hSourceHandle,
        HANDLE hTargetProcessHandle,
        LPHANDLE lpTargetHandle,
        DWORD dwDesiredAccess,
        BOOL bInheritHandle,
        DWORD dwOptions)
{
  int v7; // eax

  switch ( (_DWORD)hSourceHandle )
  {
    case 0xFFFFFFF4:
      hSourceHandle = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF5:
      hSourceHandle = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF6:
      hSourceHandle = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  v7 = NtDuplicateObject(
         hSourceProcessHandle,
         hSourceHandle,
         hTargetProcessHandle,
         lpTargetHandle,
         dwDesiredAccess,
         bInheritHandle ? 2 : 0,
         dwOptions);
  if ( v7 >= 0 )
    return 1;
  BaseSetLastNTError(v7);
  return 0;
}
