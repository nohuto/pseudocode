/*
 * XREFs of wcstoul
 * Callers:
 *     _CmCreateOrdinalInstanceKey
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmSplitDevicePanelId
 *     BiCleanupLoadedStores
 *     BiOpenSystemStore
 *     HalpInitChipHacks
 *     HalpMcEnumerateAndSetPatchConfig
 *     KsepMatchInitBiosInfo
 *     LocalGetAclForString
 *     LocalpConvertStringSidToSid
 *     PnpStringToDwordValue
 * Callees:
 *     wcstoxlX
 */

unsigned int __cdecl wcstoul(const wchar_t *Str, wchar_t **EndPtr, int Radix)
{
  return wcstoxlX((__int64)&_initiallocalestructinfo, (wint_t *)Str, EndPtr, Radix, 1, 0);
}
