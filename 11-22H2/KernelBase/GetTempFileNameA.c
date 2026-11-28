/*
 * XREFs of GetTempFileNameA @ 0x18007ED90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 *     GetTempFileNameW @ 0x18007EEE0 (GetTempFileNameW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

UINT __stdcall GetTempFileNameA(LPCSTR lpPathName, LPCSTR lpPrefixString, UINT uUnique, LPSTR lpTempFileName)
{
  UINT v7; // ebx
  WCHAR *Heap; // rax
  UINT TempFileNameW; // edi
  NTSTATUS v10; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING v13; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v14[2]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v15; // [rsp+42h] [rbp-1Eh]
  LPSTR v16; // [rsp+48h] [rbp-18h]
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-10h] BYREF

  v7 = 0;
  if ( !(unsigned int)sub_180032CB8((__int64)&v13, lpPathName) )
    return 0;
  if ( !(unsigned int)sub_180032CB8((__int64)&UnicodeString, lpPrefixString) )
  {
    RtlFreeUnicodeString(&v13);
    return 0;
  }
  DestinationString.MaximumLength = 520;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, 0x208uLL);
  DestinationString.Buffer = Heap;
  if ( Heap )
  {
    TempFileNameW = GetTempFileNameW(v13.Buffer, UnicodeString.Buffer, uUnique, Heap);
    if ( TempFileNameW )
    {
      RtlInitUnicodeString(&DestinationString, DestinationString.Buffer);
      v16 = lpTempFileName;
      v15 = 260;
      v10 = ((__int64 (__fastcall *)(_BYTE *, _UNICODE_STRING *, _QWORD))off_180380E90)(v14, &DestinationString, 0LL);
      if ( v10 < 0 )
      {
        sub_18002BF60(v10);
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
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v13);
  return v7;
}
