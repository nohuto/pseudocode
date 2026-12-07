/*
 * XREFs of ?v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall CredentialResetHostAppManager::v_OnExperienceExit(wil::details **this, void *a2)
{
  wil::details::SetEvent(this[4], a2);
  return 0LL;
}
