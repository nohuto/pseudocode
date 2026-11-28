/*
 * XREFs of TdhQueryProviderFieldInformation @ 0x1800A0FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TDHSTATUS __stdcall TdhQueryProviderFieldInformation(
        LPGUID pGuid,
        ULONGLONG EventFieldValue,
        EVENT_FIELD_TYPE EventFieldType,
        PPROVIDER_FIELD_INFOARRAY pBuffer,
        ULONG *pBufferSize)
{
  return 1;
}
