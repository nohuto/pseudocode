/*
 * XREFs of PlaySndClient_midl_user_free
 * Callers:
 *     PlaySoundPostMessage
 * Callees:
 *     <none>
 */

void __fastcall PlaySndClient_midl_user_free(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
