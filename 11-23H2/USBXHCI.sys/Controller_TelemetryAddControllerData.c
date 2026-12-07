/*
 * XREFs of Controller_TelemetryAddControllerData
 * Callers:
 *     Controller_TelemetryReport
 * Callees:
 *     __security_check_cookie
 *     Controller_IsSecureDevice
 *     TelemetryData_InsertTriageDataBlock
 *     XilDeviceSlot_GetNumberOfDeviceSlots
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 */

char __fastcall Controller_TelemetryAddControllerData(__int64 a1, __int64 *a2)
{
  __int64 UsbDeviceHandleArray; // rax
  const void *v5; // rdx
  const void *v6; // rdx
  const void *v7; // rdx
  const void *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  const void *v12; // rax
  unsigned int v13; // r8d
  const void *v14; // rdx
  const void *v15; // rdx
  const void *v16; // rdx
  ULONG OutBufferLength; // [rsp+30h] [rbp-38h] BYREF
  PVOID OutBuffer; // [rsp+38h] [rbp-30h] BYREF
  GUID Guid; // [rsp+40h] [rbp-28h] BYREF

  OutBuffer = 0LL;
  OutBufferLength = 0;
  Guid = 0LL;
  if ( !a1
    || (LODWORD(UsbDeviceHandleArray) = TelemetryData_InsertTriageDataBlock(a2, (const void *)a1, 0x370u),
        (int)UsbDeviceHandleArray >= 0) )
  {
    LODWORD(UsbDeviceHandleArray) = imp_WppRecorderLogDumpLiveData(
                                      WPP_GLOBAL_Control,
                                      *(RECORDER_LOG *)(a1 + 72),
                                      &OutBuffer,
                                      &OutBufferLength,
                                      &Guid);
    if ( (int)UsbDeviceHandleArray >= 0 )
    {
      if ( !OutBuffer
        || (LODWORD(UsbDeviceHandleArray) = TelemetryData_InsertTriageDataBlock(a2, OutBuffer, OutBufferLength),
            (int)UsbDeviceHandleArray >= 0) )
      {
        v5 = *(const void **)(a1 + 88);
        if ( !v5
          || (LODWORD(UsbDeviceHandleArray) = TelemetryData_InsertTriageDataBlock(a2, v5, 0x90u),
              (int)UsbDeviceHandleArray >= 0) )
        {
          v6 = *(const void **)(a1 + 120);
          if ( !v6
            || (LODWORD(UsbDeviceHandleArray) = TelemetryData_InsertTriageDataBlock(a2, v6, 0x130u),
                (int)UsbDeviceHandleArray >= 0) )
          {
            v7 = *(const void **)(a1 + 128);
            if ( !v7
              || (LODWORD(UsbDeviceHandleArray) = TelemetryData_InsertTriageDataBlock(a2, v7, 0x58u),
                  (int)UsbDeviceHandleArray >= 0) )
            {
              v8 = *(const void **)(a1 + 136);
              if ( !v8
                || (LODWORD(UsbDeviceHandleArray) = TelemetryData_InsertTriageDataBlock(a2, v8, 0x68u),
                    (int)UsbDeviceHandleArray >= 0) )
              {
                if ( !*(_QWORD *)(a1 + 136)
                  || (LOBYTE(UsbDeviceHandleArray) = Controller_IsSecureDevice(a1), (_BYTE)UsbDeviceHandleArray)
                  || (UsbDeviceHandleArray = XilDeviceSlot_GetUsbDeviceHandleArray(v9)) == 0
                  || (XilDeviceSlot_GetNumberOfDeviceSlots(v10),
                      v12 = (const void *)XilDeviceSlot_GetUsbDeviceHandleArray(v11),
                      LODWORD(UsbDeviceHandleArray) = TelemetryData_InsertTriageDataBlock(a2, v12, v13),
                      (int)UsbDeviceHandleArray >= 0) )
                {
                  v14 = *(const void **)(a1 + 144);
                  if ( !v14
                    || (LODWORD(UsbDeviceHandleArray) = TelemetryData_InsertTriageDataBlock(a2, v14, 0xE0u),
                        (int)UsbDeviceHandleArray >= 0) )
                  {
                    v15 = *(const void **)(a1 + 152);
                    if ( !v15
                      || (LODWORD(UsbDeviceHandleArray) = TelemetryData_InsertTriageDataBlock(a2, v15, 0x40u),
                          (int)UsbDeviceHandleArray >= 0) )
                    {
                      v16 = *(const void **)(a1 + 160);
                      if ( v16 )
                      {
                        LOBYTE(UsbDeviceHandleArray) = TelemetryData_InsertTriageDataBlock(a2, v16, 0x18u);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return UsbDeviceHandleArray;
}
