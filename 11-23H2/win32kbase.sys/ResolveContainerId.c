/*
 * XREFs of ResolveContainerId
 * Callers:
 *     NtUserGetInputContainerId
 * Callees:
 *     _guard_dispatch_icall_nop
 */

bool __fastcall ResolveContainerId(const struct _GUID *a1, struct CONTAINER_ID *a2)
{
  int v2; // eax

  if ( gpfnIVResolveContainerId )
  {
    v2 = gpfnIVResolveContainerId(a1, a2);
  }
  else
  {
    v2 = -1073741637;
  }
  return v2 >= 0;
}
