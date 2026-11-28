/*
 * XREFs of WSCGetProviderInfo32 @ 0x1800A69A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSCGetProviderInfo32(
        LPGUID lpProviderId,
        WSC_PROVIDER_INFO_TYPE InfoType,
        PBYTE Info,
        size_t *InfoSize,
        DWORD Flags,
        LPINT lpErrno)
{
  *lpErrno = 127;
  return -1;
}
