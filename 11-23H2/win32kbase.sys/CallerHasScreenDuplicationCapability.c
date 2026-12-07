/*
 * XREFs of CallerHasScreenDuplicationCapability
 * Callers:
 *     ?SetHandleProperty@CHolographicViewerMarshaler@DirectComposition@@UEAAJIPEAXPEA_N@Z
 * Callees:
 *     <none>
 */

bool CallerHasScreenDuplicationCapability()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  BOOLEAN HasCapability; // [rsp+40h] [rbp+8h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"screenDuplication");
  HasCapability = 0;
  return RtlCapabilityCheck(0LL, &DestinationString, &HasCapability) >= 0 && HasCapability != 0;
}
