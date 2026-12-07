/*
 * XREFs of GreWaitForTextReady
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 */

NTSTATUS __fastcall GreWaitForTextReady(__int64 a1)
{
  return UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(a1);
}
