/*
 * XREFs of WsGetCustomHeader @ 0x1800AA580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WsGetCustomHeader(
        WS_MESSAGE *message,
        const WS_ELEMENT_DESCRIPTION *customHeaderDescription,
        WS_REPEATING_HEADER_OPTION repeatingOption,
        ULONG headerIndex,
        WS_READ_OPTION readOption,
        WS_HEAP *heap,
        void *value,
        ULONG valueSize,
        ULONG *headerAttributes,
        WS_ERROR *error)
{
  return 1285;
}
