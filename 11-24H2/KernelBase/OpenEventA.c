/*
 * XREFs of OpenEventA @ 0x180069C50
 * Callers:
 *     OutputDebugStringA @ 0x1800C52C0 (OutputDebugStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     OpenEventW @ 0x180069D20 (OpenEventW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall OpenEventA(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCSTR lpName)
{
  __int64 v6; // r8
  NTSTATUS v7; // eax
  HANDLE v8; // rdi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING v11; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  if ( lpName )
  {
    v11 = 0LL;
    if ( RtlInitAnsiStringEx(&v11, lpName) < 0 )
      goto LABEL_9;
    LOBYTE(v6) = 1;
    v7 = ((__int64 (__fastcall *)(_UNICODE_STRING *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
           &UnicodeString,
           &v11,
           v6);
    if ( v7 >= 0 )
      goto LABEL_4;
    if ( v7 == -2147483643 )
LABEL_9:
      RtlSetLastWin32Error(0xCEu);
    else
      BaseSetLastNTError(v7);
    return 0LL;
  }
LABEL_4:
  v8 = OpenEventW(dwDesiredAccess, bInheritHandle, UnicodeString.Buffer);
  if ( lpName )
    RtlFreeUnicodeString(&UnicodeString);
  return v8;
}
