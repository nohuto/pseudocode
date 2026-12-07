/*
 * XREFs of RaInitializeDriver
 * Callers:
 *     StorPortInitialize
 * Callees:
 *     McGenEventRegister_EtwRegister
 *     RaDuplicateUnicodeString
 *     RaidAddPortDriver
 *     StorpRegisterTraceLogging
 */

__int64 __fastcall RaInitializeDriver(__int64 a1, _QWORD *a2, __int64 a3, const UNICODE_STRING *a4)
{
  if ( SharedUserData.QpcBypassEnabled )
  {
    UseQPCTime = 1;
  }
  if ( _InterlockedIncrement(&g_RaidEtwRefCount) == 1 )
  {
    McGenEventRegister_EtwRegister();
    StorpRegisterTraceLogging();
  }
  a2[14] = RaDriverCreateIrp;
  a2[16] = RaDriverCloseIrp;
  a2[28] = RaDriverDeviceControlIrp;
  a2[29] = RaDriverScsiIrp;
  a2[41] = RaDriverPnpIrp;
  a2[36] = RaDriverPowerIrp;
  a2[37] = RaDriverSystemControlIrp;
  *(_QWORD *)(a2[6] + 8LL) = RaDriverAddDevice;
  a2[12] = 0LL;
  a2[13] = RaDriverUnload;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = a3;
  RaDuplicateUnicodeString((PUNICODE_STRING)(a1 + 40), a4, a3, a2);
  RaidAddPortDriver(a3, a1);
  return 0LL;
}
