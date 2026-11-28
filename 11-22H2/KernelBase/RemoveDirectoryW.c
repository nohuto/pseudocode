/*
 * XREFs of RemoveDirectoryW @ 0x18007E300
 * Callers:
 *     RemoveDirectoryFromAppW @ 0x180133FA0 (RemoveDirectoryFromAppW.c)
 *     sub_1801635E0 @ 0x1801635E0 (sub_1801635E0.c)
 *     RemoveDirectoryA @ 0x18017D650 (RemoveDirectoryA.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_18007E35C @ 0x18007E35C (sub_18007E35C.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  DWORD LastError; // ebx
  char v6; // al
  ULONG v7; // eax

  if ( (unsigned int)sub_18007E35C(lpPathName) )
    return 1;
  LastError = GetLastError();
  if ( !LastError )
    return 1;
  v6 = sub_1800B40C4(v4, v3);
  if ( LastError != 5
    || !v6
    || RtlIsThreadWithinLoaderCallout()
    || (NtCurrentPeb()->BitField & 0x20) == 0
    || (NtCurrentTeb()->SameTebFlags & 0x1000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x2000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x8000u) != 0 )
  {
    return 0;
  }
  v7 = BrokeredRemoveDirectoryW(0LL, lpPathName);
  if ( !v7 )
    return 1;
  RtlSetLastWin32Error(v7);
  return 0;
}
