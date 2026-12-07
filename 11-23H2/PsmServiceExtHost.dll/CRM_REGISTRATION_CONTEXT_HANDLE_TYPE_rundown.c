/*
 * XREFs of CRM_REGISTRATION_CONTEXT_HANDLE_TYPE_rundown
 * Callers:
 *     <none>
 * Callees:
 *     CrmSrvUnregister
 */

// attributes: thunk
char __fastcall CRM_REGISTRATION_CONTEXT_HANDLE_TYPE_rundown(char *P)
{
  return CrmSrvUnregister(P);
}
