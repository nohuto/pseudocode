/*
 * XREFs of ZwConnectPort
 * Callers:
 *     DifZwConnectPortWrapper
 *     SepRmLsaConnectRequest
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwConnectPort(
        PHANDLE PortHandle,
        PCUNICODE_STRING PortName,
        PSECURITY_QUALITY_OF_SERVICE SecurityQos,
        PPORT_VIEW ClientView,
        PREMOTE_PORT_VIEW ServerView,
        PULONG MaxMessageLength,
        PVOID ConnectionInformation,
        PULONG ConnectionInformationLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
