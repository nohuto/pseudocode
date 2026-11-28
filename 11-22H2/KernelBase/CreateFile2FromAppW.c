/*
 * XREFs of CreateFile2FromAppW @ 0x180133A10
 * Callers:
 *     CreateFileFromAppW @ 0x180133B40 (CreateFileFromAppW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CreateFile2 @ 0x180084F60 (CreateFile2.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801337CC @ 0x1801337CC (sub_1801337CC.c)
 *     sub_180133834 @ 0x180133834 (sub_180133834.c)
 */

HANDLE __stdcall CreateFile2FromAppW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  struct _TEB *v6; // rcx
  DWORD LastError; // edi
  __int16 SameTebFlags; // bx
  HANDLE File2; // rax
  struct _TEB *v11; // rcx
  __int64 hObject; // [rsp+40h] [rbp-48h]

  v6 = NtCurrentTeb();
  LastError = 0;
  SameTebFlags = v6->SameTebFlags;
  v6->SameTebFlags = SameTebFlags | 0x8000;
  File2 = CreateFile2(lpFileName, dwDesiredAccess, dwShareMode, dwCreationDisposition, pCreateExParams);
  v11 = NtCurrentTeb();
  if ( SameTebFlags >= 0 )
    v11->SameTebFlags &= ~0x8000u;
  hObject = (__int64)File2;
  if ( (((unsigned __int64)File2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = GetLastError();
    if ( sub_1801337CC(LastError) )
    {
      if ( (unsigned __int64)(hObject - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        sub_180133834((HANDLE)hObject);
      hObject = -1LL;
      LastError = BrokeredCreateFile2(1LL, lpFileName, dwDesiredAccess);
    }
  }
  RtlSetLastWin32Error(LastError);
  return (HANDLE)hObject;
}
