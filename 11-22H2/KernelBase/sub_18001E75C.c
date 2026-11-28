/*
 * XREFs of sub_18001E75C @ 0x18001E75C
 * Callers:
 *     GetApplicationUserModelId @ 0x18001B290 (GetApplicationUserModelId.c)
 *     sub_18001E688 @ 0x18001E688 (sub_18001E688.c)
 * Callees:
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     sub_180021770 @ 0x180021770 (sub_180021770.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

__int64 __fastcall sub_18001E75C(void *a1)
{
  DWORD LastError; // ebx
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 == (void *)-1LL )
  {
    TokenHandle = (HANDLE)-4LL;
  }
  else if ( !OpenProcessToken(a1, 8u, &TokenHandle) )
  {
    LastError = GetLastError();
    if ( LastError )
      return LastError;
  }
  LastError = sub_180021770(TokenHandle);
  if ( TokenHandle != (HANDLE)-4LL )
    CloseHandle(TokenHandle);
  return LastError;
}
