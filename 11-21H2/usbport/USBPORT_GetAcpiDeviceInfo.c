/*
 * XREFs of USBPORT_GetAcpiDeviceInfo @ 0x1C0028228
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00296D8 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_GetAcpiDeviceInfo(__int64 a1)
{
  ULONG_PTR v1; // rdi
  int v3; // r15d
  ULONG OutputBufferLength; // r14d
  void *OutputBuffer; // rbp
  _IRP *v6; // rax
  unsigned __int32 Status; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-48h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = 0;
  OutputBufferLength = 132;
  while ( OutputBufferLength )
  {
    OutputBuffer = (void *)ExAllocatePool2(64LL, OutputBufferLength, 1885500277LL);
    if ( !OutputBuffer )
      break;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v6 = IoBuildDeviceIoControlRequest(
           0x32C028u,
           *(PDEVICE_OBJECT *)(v1 + 1032),
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength,
           0,
           &Event,
           &IoStatusBlock);
    if ( !v6 )
    {
      v10 = *(_QWORD *)(a1 + 64);
      Status = -1073741670;
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_QWORD *)(v11 + 24) = 0LL;
        *(_DWORD *)v11 = 844120897;
        *(_QWORD *)(v11 + 8) = a1;
        *(_QWORD *)(v11 + 16) = -1073741670LL;
      }
LABEL_16:
      ExFreePoolWithTag(OutputBuffer, 0x70627375u);
      return Status;
    }
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(v1 + 1032), v6);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status != -2147483643 )
    {
      if ( (Status & 0x80000000) == 0 )
      {
        *(_QWORD *)(v1 + 1512) = OutputBuffer;
        *(_DWORD *)(v1 + 1520) = IoStatusBlock.Information;
        return Status;
      }
      goto LABEL_16;
    }
    v8 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v9 = *(_QWORD *)(v8 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v9 = 860898113;
      *(_QWORD *)(v9 + 8) = a1;
      *(_QWORD *)(v9 + 16) = IoStatusBlock.Information;
      *(_QWORD *)(v9 + 24) = (unsigned int)(v3 + 1);
    }
    ExFreePoolWithTag(OutputBuffer, 0x70627375u);
    OutputBufferLength = IoStatusBlock.Information;
    if ( (unsigned int)++v3 >= 2 )
      return Status;
  }
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_QWORD *)(v13 + 24) = 0LL;
    *(_DWORD *)v13 = 827343681;
    *(_QWORD *)(v13 + 8) = a1;
    *(_QWORD *)(v13 + 16) = v1;
  }
  return (unsigned __int32)-1073741670;
}
