/*
 * XREFs of SHAssocEnumHandlersForProtocolByApplication @ 0x1802EF330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHAssocEnumHandlersForProtocolByApplication(
        PCWSTR protocol,
        const IID *const riid,
        void **enumHandlers)
{
  return SHAssocEnumHandlersForProtocolByApplicationInternal((unsigned __int16 *)protocol, ASSOC_FILTER_NONE);
}
