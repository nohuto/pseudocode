/*
 * XREFs of TdhEnumerateProviderFieldInformation @ 0x1800A0FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TDHSTATUS __stdcall TdhEnumerateProviderFieldInformation(
        LPGUID pGuid,
        EVENT_FIELD_TYPE EventFieldType,
        PPROVIDER_FIELD_INFOARRAY pBuffer,
        ULONG *pBufferSize)
{
  return 1;
}
