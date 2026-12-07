/*
 * XREFs of EtwEventSetInformation
 * Callers:
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 * Callees:
 *     EtwpSetProviderTraits
 *     EtwpTrackProviderBinary
 *     EtwpUseDescriptorType
 */

ULONG EtwEventSetInformation(
        REGHANDLE RegHandle,
        EVENT_INFO_CLASS InformationClass,
        PVOID EventInformation,
        ULONG InformationLength)
{
  __int32 v4; // edx

  if ( InformationClass == EventProviderBinaryTrackInfo )
  {
    if ( !InformationLength )
    {
      return EtwpTrackProviderBinary(RegHandle);
    }
    return 87;
  }
  v4 = InformationClass - 2;
  if ( !v4 )
  {
    if ( EventInformation && InformationLength - 3 <= 0xFFFC )
    {
      return EtwpSetProviderTraits(RegHandle, (__int64)EventInformation, InformationLength);
    }
    return 87;
  }
  if ( v4 != 1 )
  {
    return 50;
  }
  if ( !EventInformation || InformationLength != 1 )
  {
    return 87;
  }
  return EtwpUseDescriptorType(RegHandle, (unsigned __int8 *)EventInformation);
}
