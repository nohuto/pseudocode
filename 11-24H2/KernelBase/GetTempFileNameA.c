/*
 * XREFs of GetTempFileNameA @ 0x180110690
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069380 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetTempFileNameW @ 0x1800F7750 (GetTempFileNameW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

UINT __stdcall GetTempFileNameA(LPCSTR lpPathName, LPCSTR lpPrefixString, UINT uUnique, LPSTR lpTempFileName)
{
  UINT v7; // ebx
  WCHAR *Heap; // rax
  UINT TempFileNameW; // edi
  NTSTATUS v11; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  LPCWSTR lpPrefixStringa[2]; // [rsp+50h] [rbp-10h] BYREF

  v14 = 0LL;
  UnicodeString = 0LL;
  *(_OWORD *)lpPrefixStringa = 0LL;
  DestinationString = 0LL;
  v7 = 0;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpPathName) )
    return 0;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)lpPrefixStringa, lpPrefixString) )
  {
    RtlFreeUnicodeString(&UnicodeString);
    return 0;
  }
  DestinationString.MaximumLength = 520;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x208uLL);
  DestinationString.Buffer = Heap;
  if ( Heap )
  {
    TempFileNameW = GetTempFileNameW(UnicodeString.Buffer, lpPrefixStringa[1], uUnique, Heap);
    if ( TempFileNameW )
    {
      RtlInitUnicodeString(&DestinationString, DestinationString.Buffer);
      *((_QWORD *)&v14 + 1) = lpTempFileName;
      WORD1(v14) = 260;
      v11 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
              &v14,
              &DestinationString,
              0LL);
      if ( v11 < 0 )
      {
        BaseSetLastNTError(v11);
        TempFileNameW = 0;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
    v7 = TempFileNameW;
  }
  else
  {
    RtlSetLastWin32Error(8u);
  }
  RtlFreeUnicodeString((PUNICODE_STRING)lpPrefixStringa);
  RtlFreeUnicodeString(&UnicodeString);
  return v7;
}
