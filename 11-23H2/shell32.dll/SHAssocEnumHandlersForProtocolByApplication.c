/*
 * XREFs of SHAssocEnumHandlersForProtocolByApplication
 * Callers:
 *     <none>
 * Callees:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal
 */

HRESULT __stdcall SHAssocEnumHandlersForProtocolByApplication(
        PCWSTR protocol,
        const IID *const riid,
        void **enumHandlers)
{
  return SHAssocEnumHandlersForProtocolByApplicationInternal(
           (unsigned __int16 *)protocol,
           0,
           (__int64)riid,
           enumHandlers);
}
