/*
 * XREFs of sprintf_s
 * Callers:
 *     LdrpLogDelayLoadTrigger
 *     RtlEthernetAddressToStringA
 *     RtlGetFeatureToggleConfiguration
 *     RtlIpv4AddressToStringA
 *     RtlIpv4AddressToStringExA
 *     RtlIpv6AddressToStringA
 *     RtlIpv6AddressToStringExA
 * Callees:
 *     vsprintf_s
 */

int sprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, Format);
  return vsprintf_s(Buffer, BufferCount, Format, ArgList);
}
