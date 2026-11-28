/*
 * XREFs of ?v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ @ 0x18042D550
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180194BE0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall CredentialResetHostAppManager::v_OnExperienceExit(wil::details **this, void *a2)
{
  wil::details::SetEvent(this[4], a2);
  return 0LL;
}
