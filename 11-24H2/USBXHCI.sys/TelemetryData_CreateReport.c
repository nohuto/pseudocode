/*
 * XREFs of TelemetryData_CreateReport
 * Callers:
 *     Controller_TelemetryReport
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RtlStringCbPrintfW
 */

PVOID __fastcall TelemetryData_CreateReport(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  PVOID Pool2; // rax
  PVOID v9; // rbx
  PVOID v10; // rax
  int v11; // eax
  _CONTEXT ContextRecord; // [rsp+40h] [rbp-4E8h] BYREF

  memset(&ContextRecord, 0, sizeof(ContextRecord));
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4E8uLL, 'taDT');
  v9 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x4E8uLL);
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40000uLL, 'taDT');
    *(_QWORD *)v9 = v10;
    if ( v10
      && RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v9 + 312, 0x20uLL, L"%ws", L"USBXHCI") >= 0
      && (RtlCaptureContext(&ContextRecord),
          (v11 = KeCapturePersistentThreadState((__int64)&ContextRecord, 0LL, 324LL, a3, a4, a5, a6, *(_QWORD *)v9)) != 0) )
    {
      *((_DWORD *)v9 + 2) = v11;
    }
    else
    {
      if ( *(_QWORD *)v9 )
      {
        ExFreePoolWithTag(*(PVOID *)v9, 'taDT');
      }
      ExFreePoolWithTag(v9, 'taDT');
      return 0LL;
    }
  }
  return v9;
}
