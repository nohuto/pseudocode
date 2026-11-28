/*
 * XREFs of GetFileAttributesA @ 0x18005B280
 * Callers:
 *     PathFileExistsA @ 0x180102100 (PathFileExistsA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetFileAttributesW @ 0x18005B330 (GetFileAttributesW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)
{
  __int64 v1; // r8
  NTSTATUS v2; // eax
  DWORD FileAttributesW; // ebx
  LPCWSTR lpFileNamea[2]; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)lpFileNamea = 0LL;
  DestinationString = 0LL;
  if ( RtlInitAnsiStringEx(&DestinationString, lpFileName) < 0 )
    goto LABEL_6;
  LOBYTE(v1) = 1;
  v2 = ((__int64 (__fastcall *)(LPCWSTR *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
         lpFileNamea,
         &DestinationString,
         v1);
  if ( v2 >= 0 )
  {
    FileAttributesW = GetFileAttributesW(lpFileNamea[1]);
    RtlFreeUnicodeString((PUNICODE_STRING)lpFileNamea);
    return FileAttributesW;
  }
  if ( v2 == -2147483643 )
LABEL_6:
    RtlSetLastWin32Error(0xCEu);
  else
    BaseSetLastNTError(v2);
  return -1;
}
