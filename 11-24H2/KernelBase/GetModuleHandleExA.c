/*
 * XREFs of GetModuleHandleExA @ 0x1800E0DD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall GetModuleHandleExA(DWORD dwFlags, LPCSTR lpModuleName, HMODULE *phModule)
{
  void *Buffer; // r9
  char v5; // di
  NTSTATUS v6; // ecx
  BOOL result; // eax
  __int64 v8; // r8
  int v9; // eax
  HMODULE v10; // rcx
  NTSTATUS v11; // ebx
  BOOL v12; // ebx
  NTSTATUS DllHandle; // eax
  NTSTATUS v14; // eax
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  PVOID BaseOfImage; // [rsp+70h] [rbp+30h] BYREF

  Buffer = (void *)lpModuleName;
  v5 = dwFlags;
  UnicodeString = 0LL;
  if ( phModule )
    *phModule = 0LL;
  if ( (dwFlags & 0xFFFFFFF8) != 0 || (dwFlags & 3) == 3 || !lpModuleName && (dwFlags & 4) != 0 )
  {
    v6 = -1073741585;
LABEL_8:
    BaseSetLastNTError(v6);
    return 0;
  }
  if ( !phModule )
  {
    v6 = -1073741584;
    goto LABEL_8;
  }
  if ( !lpModuleName )
  {
    result = 1;
    *phModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    return result;
  }
  if ( (dwFlags & 4) == 0 )
  {
    DestinationString = 0LL;
    if ( RtlInitAnsiStringEx(&DestinationString, lpModuleName) >= 0 )
    {
      LOBYTE(v8) = 1;
      v9 = ((__int64 (__fastcall *)(_UNICODE_STRING *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
             &UnicodeString,
             &DestinationString,
             v8);
      if ( v9 >= 0 )
      {
        Buffer = UnicodeString.Buffer;
        goto LABEL_14;
      }
      if ( v9 != -2147483643 )
      {
        v6 = v9;
        goto LABEL_8;
      }
    }
    RtlSetLastWin32Error(0xCEu);
    return 0;
  }
LABEL_14:
  BaseOfImage = 0LL;
  DestinationString = 0LL;
  if ( (v5 & 4) != 0 )
  {
    v10 = (HMODULE)RtlPcToFileHeader(Buffer, &BaseOfImage);
    BaseOfImage = v10;
    v11 = v10 == 0LL ? 0xC0000135 : 0;
  }
  else
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString, (PCWSTR)Buffer);
    DllHandle = LdrGetDllHandle(0LL, 0LL, (PUNICODE_STRING)&DestinationString, &BaseOfImage);
    v10 = (HMODULE)BaseOfImage;
    v11 = DllHandle;
  }
  if ( v11 < 0 || (v5 & 2) == 0 && (v14 = LdrAddRefDll(v5 & 1, v10), v10 = (HMODULE)BaseOfImage, v11 = v14, v14 < 0) )
  {
    BaseSetLastNTError(v11);
    v10 = 0LL;
  }
  *phModule = v10;
  v12 = v11 >= 0;
  if ( (v5 & 4) == 0 )
    RtlFreeUnicodeString(&UnicodeString);
  return v12;
}
