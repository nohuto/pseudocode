/*
 * XREFs of DuplicateHandle @ 0x180066CF0
 * Callers:
 *     ReplaceFileExInternal @ 0x180065890 (ReplaceFileExInternal.c)
 *     AppXPostSuccessExtension @ 0x180086520 (AppXPostSuccessExtension.c)
 *     sub_180170D48 @ 0x180170D48 (sub_180170D48.c)
 *     CreatePseudoConsoleAsUser @ 0x180172BD0 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
  sub_18002BF60(v7);
  return 0;
}
