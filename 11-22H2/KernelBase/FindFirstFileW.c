/*
 * XREFs of FindFirstFileW @ 0x18003DF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003DFD8 @ 0x18003DFD8 (sub_18003DFD8.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  HANDLE result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  ULONG LastErrorValue; // ebx
  char v8; // al
  ULONG FirstFile; // eax
  int v10; // [rsp+20h] [rbp-28h]
  HANDLE v11; // [rsp+60h] [rbp+18h] BYREF

  result = (HANDLE)sub_18003DFD8(lpFileName, v10, 0);
  v11 = result;
  if ( result == (HANDLE)-1LL )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    v8 = sub_1800B40C4(v6, v5);
    if ( LastErrorValue == 5
      && v8
      && !RtlIsThreadWithinLoaderCallout()
      && (NtCurrentPeb()->BitField & 0x20) != 0
      && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x2000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
    {
      FirstFile = BrokeredFindFirstFileExW(0LL, lpFileName, 0LL, lpFindFileData, 0, 0, &v11);
      if ( FirstFile )
        RtlSetLastWin32Error(FirstFile);
    }
    return v11;
  }
  return result;
}
