/*
 * XREFs of GetAcpiTable
 * Callers:
 *     CollectAcpiBiosInfo
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

// local variable allocation has failed, the output may be wrong!
PVOID __stdcall GetAcpiTable(ULONG Handle, ULONG Signature, PCSTR OemId, PCSTR OemTableId)
{
  _QWORD *v4; // r15
  _DWORD *Pool2; // rax
  _DWORD *v6; // rdi
  NTSTATUS v7; // ebx
  unsigned int v8; // r14d
  PVOID v9; // rax
  PVOID v10; // rsi
  ULONG ReturnLength; // [rsp+20h] [rbp-30h] BYREF
  _DWORD SystemInformation[6]; // [rsp+28h] [rbp-28h] BYREF

  SystemInformation[4] = 0;
  SystemInformation[3] = 0;
  ReturnLength = 0;
  v4 = *(_QWORD **)&Signature;
  SystemInformation[1] = 1;
  SystemInformation[0] = 1094930505;
  SystemInformation[2] = 1346584902;
  if ( ZwQuerySystemInformation(SystemFirmwareTableInformation, SystemInformation, (ULONG)20, &ReturnLength) == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ReturnLength, (ULONG)1919119952);
    v6 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1094930505;
      Pool2[1] = 1;
      Pool2[2] = 1346584902;
      Pool2[3] = ReturnLength - 16;
      v7 = ZwQuerySystemInformation(SystemFirmwareTableInformation, Pool2, ReturnLength, &ReturnLength);
      if ( v7 < 0 )
      {
        v7 = STATUS_UNSUCCESSFUL;
      }
      else
      {
        v8 = v6[3];
        v9 = ExAllocatePool2(POOL_FLAG_PAGED, v8, (ULONG)1919119952);
        v10 = v9;
        if ( v9 )
        {
          memmove(v9, v6 + 4, v8);
          *v4 = v10;
        }
        else
        {
          v7 = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
      ExFreePoolWithTag(v6, (ULONG)1919119952);
    }
    else
    {
      v7 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    v7 = STATUS_UNSUCCESSFUL;
  }
  return (PVOID)(unsigned int)v7;
}
