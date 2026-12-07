/*
 * XREFs of WheapInitErrorReportDeviceDriver
 * Callers:
 *     WheaCreateHwErrorReportDeviceDriver
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     RtlStringCchCopyA
 *     WheaLogInternalEvent
 *     WheapErrDescIsDeviceDriver
 *     WheapGetErrorSource
 *     WheapGetPreallocatedPacketBuffer
 */

__int64 __fastcall WheapInitErrorReportDeviceDriver(unsigned int a1, void **a2)
{
  char v4; // bl
  unsigned int v5; // edi
  char *PreallocatedPacketBuffer; // r15
  __int64 *ErrorSource; // rax
  __int64 v8; // r14
  signed __int32 v9; // eax
  unsigned int i; // edx
  signed __int32 v11; // r8d
  __int64 v12; // r13
  __int64 v13; // rsi
  PVOID Pool2; // rax
  _WHEA_EVENT_LOG_ENTRY Entry[2]; // [rsp+30h] [rbp-50h] BYREF

  memset(Entry, 0, sizeof(Entry));
  v4 = 0;
  *a2 = 0LL;
  v5 = 0;
  PreallocatedPacketBuffer = 0LL;
  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, a1);
  v8 = (unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL);
  if ( !WheapErrDescIsDeviceDriver(v8) || (v9 = *(_DWORD *)(v8 + 152), v9 == -1) )
  {
    Entry[0].Header.Signature = 1733060695;
    Entry[0].Header.Version = 1;
    Entry[0].Header.Length = 64;
    Entry[0].Header.Type = WheaEventLogEntryTypeWarning;
    Entry[0].Header.Id = WheaEventLogEntryIdDrvErrSrcInvalid;
    Entry[0].Header.PayloadLength = 32;
    Entry[0].Header.OwnerTag = 1280201291;
    Entry[0].Header.Flags.AsULONG = 2;
    RtlStringCchCopyA((NTSTRSAFE_PSTR)&Entry[1], 0x20uLL, "InitErrorReportDeviceDriver");
    WheaLogInternalEvent(Entry);
LABEL_19:
    v5 = -1073741811;
    goto LABEL_20;
  }
  for ( i = 0; i < 0xA; ++i )
  {
    v11 = v9;
    if ( v9 == -1 )
    {
      goto LABEL_19;
    }
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 152), v9 + 1, v9);
    if ( v11 == v9 )
    {
      v12 = *(unsigned int *)(v8 + 16);
      if ( KeGetCurrentIrql() >= 2u )
      {
        PreallocatedPacketBuffer = (char *)WheapGetPreallocatedPacketBuffer(a1, (__int64)a2);
        if ( !PreallocatedPacketBuffer )
        {
LABEL_13:
          v5 = -1073741670;
          _InterlockedDecrement((volatile signed __int32 *)(v8 + 152));
          goto LABEL_14;
        }
        v4 = 1;
        v13 = v12;
      }
      else
      {
        v13 = (unsigned int)v12;
        PreallocatedPacketBuffer = (char *)ExAllocatePool2(
                                             POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                             (unsigned int)v12,
                                             'AEHW');
        if ( !PreallocatedPacketBuffer )
        {
          goto LABEL_13;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x68uLL, 'AEHW');
        *a2 = Pool2;
        if ( !Pool2 )
        {
          goto LABEL_13;
        }
      }
      memset(*a2, 0, 0x68uLL);
      *(_DWORD *)*a2 = 1095059543;
      *((_DWORD *)*a2 + 3) = a1;
      *((_DWORD *)*a2 + 13) = 2;
      *((_BYTE *)*a2 + 48) = v4;
      *((_QWORD *)*a2 + 5) = PreallocatedPacketBuffer + 8;
      *((_QWORD *)*a2 + 4) = PreallocatedPacketBuffer;
      memset(PreallocatedPacketBuffer + 8, 0, v13 - 8);
      *((_DWORD *)PreallocatedPacketBuffer + 2) = 1095059543;
      *((_DWORD *)PreallocatedPacketBuffer + 3) = 3;
      *((_DWORD *)PreallocatedPacketBuffer + 4) = v12 - 112;
      *((_DWORD *)PreallocatedPacketBuffer + 19) = v12 - 192;
      *((_DWORD *)PreallocatedPacketBuffer + 6) = 6;
      *((_DWORD *)PreallocatedPacketBuffer + 7) = -2147483646;
      *((_DWORD *)PreallocatedPacketBuffer + 8) = a1;
      *((_DWORD *)PreallocatedPacketBuffer + 9) = 12;
      *(_OWORD *)(PreallocatedPacketBuffer + 40) = DEVICE_DRIVER_NOTIFY_TYPE_GUID;
      *((_DWORD *)PreallocatedPacketBuffer + 16) = 7;
      *((_DWORD *)PreallocatedPacketBuffer + 18) = 80;
      *((_QWORD *)*a2 + 2) = PreallocatedPacketBuffer + 88;
      *((_DWORD *)PreallocatedPacketBuffer + 22) &= 0xFFFFC00F;
      *((_DWORD *)PreallocatedPacketBuffer + 26) = 2;
      *((_DWORD *)PreallocatedPacketBuffer + 25) = *((_DWORD *)PreallocatedPacketBuffer + 4) - 100;
      *((_QWORD *)*a2 + 3) = PreallocatedPacketBuffer + 108;
      *((_DWORD *)*a2 + 2) += 100;
      return v5;
    }
  }
  Entry[0].Header.Signature = 1733060695;
  Entry[0].Header.PayloadLength = 32;
  Entry[0].Header.Version = 1;
  Entry[0].Header.Length = 64;
  Entry[0].Header.Type = WheaEventLogEntryTypeWarning;
  Entry[0].Header.Id = WheaEventLogEntryIdDrvHandleBusy;
  Entry[0].Header.OwnerTag = 1280201291;
  Entry[0].Header.Flags.AsULONG = 2;
  RtlStringCchCopyA((NTSTRSAFE_PSTR)&Entry[1], 0x20uLL, "InitErrorReportDeviceDriver");
  WheaLogInternalEvent(Entry);
  v5 = -1073741811;
LABEL_14:
  if ( PreallocatedPacketBuffer )
  {
    ExFreePoolWithTag(PreallocatedPacketBuffer, 'AEHW');
  }
LABEL_20:
  if ( *a2 )
  {
    ExFreePoolWithTag(*a2, 'AEHW');
  }
  return v5;
}
