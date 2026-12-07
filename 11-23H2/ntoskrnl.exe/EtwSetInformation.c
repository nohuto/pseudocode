/*
 * XREFs of EtwSetInformation
 * Callers:
 *     BapdRegisterEtwProvider
 *     BapdWriteEtwEvents
 *     HvlpEtwRegister
 *     PopDiagInitialize
 *     PsDispatchIumService
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 * Callees:
 *     EtwpSetProviderTraitsKm
 */

NTSTATUS __stdcall EtwSetInformation(
        REGHANDLE RegHandle,
        EVENT_INFO_CLASS InformationClass,
        PVOID EventInformation,
        ULONG InformationLength)
{
  NTSTATUS v4; // r10d
  __int32 v5; // edx

  v4 = 0;
  if ( RegHandle )
  {
    v5 = InformationClass - 2;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        return STATUS_INVALID_DEVICE_REQUEST;
      }
      if ( EventInformation && InformationLength == 1 )
      {
        if ( *(_BYTE *)EventInformation == 1 )
        {
          _InterlockedOr16((volatile signed __int16 *)(RegHandle + 98), 0x200u);
          return v4;
        }
        if ( !*(_BYTE *)EventInformation )
        {
          _InterlockedAnd16((volatile signed __int16 *)(RegHandle + 98), 0xFDFFu);
          return v4;
        }
      }
    }
    else if ( EventInformation && InformationLength - 3 <= 0x7FFC )
    {
      return EtwpSetProviderTraitsKm(RegHandle, EventInformation, InformationLength);
    }
    return STATUS_INVALID_PARAMETER;
  }
  return STATUS_INVALID_HANDLE;
}
