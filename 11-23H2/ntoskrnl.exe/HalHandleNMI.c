/*
 * XREFs of HalHandleNMI
 * Callers:
 *     KiProcessNMI
 * Callees:
 *     HalpCheckAndReportGhes
 *     KeBugCheckEx
 *     memset
 *     WheapGetErrorSource
 *     WheaReportHwError
 */

char HalHandleNMI()
{
  __int64 *v0; // rdi
  char v1; // bl
  char result; // al
  unsigned __int8 v3; // al
  char v4; // bl
  __int64 *ErrorSource; // rax

  _InterlockedAdd(&WheapCriticalStateRefCount, 1u);
  dword_140C6A9E8 = 1;
  HalpProcessorInNmiHandler = KeGetPcr()->Prcb.Number;
  if ( !HalpGenericNmiInitDone )
  {
    goto LABEL_7;
  }
  v0 = (__int64 *)HalpGenericNmiErrorSourceListHead;
  v1 = 0;
  if ( (__int64 *)HalpGenericNmiErrorSourceListHead == &HalpGenericNmiErrorSourceListHead )
  {
    goto LABEL_7;
  }
  do
  {
    result = HalpCheckAndReportGhes((__int64)v0);
    v0 = (__int64 *)*v0;
    if ( result )
    {
      v1 = 1;
    }
  }
  while ( v0 != &HalpGenericNmiErrorSourceListHead );
  if ( v1 != 1 )
  {
LABEL_7:
    v3 = __inbyte(0x61u);
    v4 = v3;
    if ( dword_140C6A9E4 != 1 )
    {
      HalpDoingCrashDump = 1;
      HalpBugcheckInProgress = 1;
      KeBugCheckEx(0x80u, 0x4F4454uLL, v3, 0LL, 0LL);
    }
    memset(&ErrorPacket, 0, 0x5CuLL);
    ErrorPacket.Version = 3;
    ErrorPacket.ErrorType = WheaErrTypeNMI;
    ErrorPacket.ErrorSourceType = WheaErrSrcTypeNMI;
    ErrorPacket.Signature = 1095059543;
    dword_140C6AA48 = (ErrorPacket.Flags.AsULONG >> 2) & 1;
    ErrorPacket.Length = 92;
    ErrorPacket.ErrorSeverity = WheaErrSevFatal;
    ErrorPacket.ErrorSourceId = HalpNmiInfo;
    ErrorPacket.NotifyType = NMI_NOTIFY_TYPE_GUID;
    ErrorPacket.DataFormat = WheaDataFormatNMIPort;
    ErrorPacket.DataOffset = 80;
    ErrorPacket.DataLength = 12;
    byte_140C6AA40 = v4;
    ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, HalpNmiInfo);
    PshedRetrieveErrorInfo(
      (__int64)&ErrorPacket,
      (unsigned __int64)(ErrorSource + 12) & ((unsigned __int128)-(__int128)(unsigned __int64)ErrorSource >> 64));
    result = WheaReportHwError(&ErrorPacket);
  }
  _InterlockedDecrement(&WheapCriticalStateRefCount);
  HalpProcessorInNmiHandler = 2048;
  return result;
}
