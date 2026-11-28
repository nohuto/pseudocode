/*
 * XREFs of CreateFile2 @ 0x180084F60
 * Callers:
 *     CreateFile2FromAppW @ 0x180133A10 (CreateFile2FromAppW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_18002A0E0 @ 0x18002A0E0 (sub_18002A0E0.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

HANDLE __cdecl CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  HANDLE result; // rax
  DWORD LastError; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // al
  ULONG File2; // eax
  HANDLE v13; // [rsp+40h] [rbp-28h]

  result = (HANDLE)sub_18002A0E0(
                     lpFileName,
                     dwDesiredAccess,
                     dwShareMode,
                     dwCreationDisposition,
                     (__int64)pCreateExParams,
                     1);
  v13 = result;
  if ( result == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v11 = sub_1800B40C4(v10, v9);
    if ( LastError == 5
      && v11
      && !RtlIsThreadWithinLoaderCallout()
      && (NtCurrentPeb()->BitField & 0x20) != 0
      && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x2000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
    {
      File2 = BrokeredCreateFile2(0LL, lpFileName, dwDesiredAccess);
      if ( File2 )
        RtlSetLastWin32Error(File2);
    }
    return v13;
  }
  return result;
}
