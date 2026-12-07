/*
 * XREFs of StorpTelemetryNvmeGetLogPage
 * Callers:
 *     StorpTelemetrySendUnitNvmeHealthInfo
 *     StorpTelemetrySendUnitNvmeLogPage
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall StorpTelemetryNvmeGetLogPage(
        __int64 a1,
        int a2,
        unsigned int a3,
        _DWORD *a4,
        ULONG InputBufferLength)
{
  PIRP v7; // rax
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  if ( InputBufferLength < (unsigned __int64)a3 + 48 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  a4[1] = 0;
  *a4 = 50;
  a4[5] = 0;
  a4[4] = a2;
  a4[7] = a3;
  a4[2] = 3;
  a4[3] = 2;
  a4[6] = 40;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v7 = IoBuildDeviceIoControlRequest(
         0x2D1400u,
         *(PDEVICE_OBJECT *)(a1 + 8),
         a4,
         InputBufferLength,
         a4,
         InputBufferLength,
         0,
         &Object,
         &IoStatusBlock);
  if ( !v7 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v7->IoStatus.Status = -1073741637;
  result = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 8), v7);
  if ( result == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    result = IoStatusBlock.Status;
  }
  if ( result >= 0 && (*a4 != 48 || a4[1] != 48 || a4[6] < 0x28u) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  return result;
}
