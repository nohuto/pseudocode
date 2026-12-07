/*
 * XREFs of NdisSetThreadObjectCompartmentId
 * Callers:
 *     ?ndisNsiSetThreadInformation@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 * Callees:
 *     ndisCmSetThreadState
 */

__int64 __fastcall NdisSetThreadObjectCompartmentId(_KTHREAD *a1, unsigned int a2)
{
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return ndisCmSetThreadState(a1, &v3, 0LL);
}
