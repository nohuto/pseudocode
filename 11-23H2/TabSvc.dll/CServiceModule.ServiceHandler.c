/*
 * XREFs of ?ServiceHandler@CServiceModule@@SAKKKPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z
 */

__int64 __fastcall CServiceModule::ServiceHandler(
        CServiceModule *dwControl,
        int dwEventType,
        _DWORD *lpEventData,
        LPVOID lpContext)
{
  return CServiceModule::HandlerEx(dwControl, (int)dwControl, dwEventType, lpEventData);
}
