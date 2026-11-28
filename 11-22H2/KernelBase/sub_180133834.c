/*
 * XREFs of sub_180133834 @ 0x180133834
 * Callers:
 *     sub_1800057E4 @ 0x1800057E4 (sub_1800057E4.c)
 *     sub_18013379C @ 0x18013379C (sub_18013379C.c)
 *     CreateFile2FromAppW @ 0x180133A10 (CreateFile2FromAppW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

void __fastcall sub_180133834(HANDLE hObject)
{
  ULONG LastError; // ebx

  LastError = GetLastError();
  CloseHandle(hObject);
  RtlSetLastWin32Error(LastError);
}
