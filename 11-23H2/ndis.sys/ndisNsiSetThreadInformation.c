/*
 * XREFs of ?ndisNsiSetThreadInformation@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     NdisSetThreadObjectCompartmentId
 *     NdisSetThreadObjectCompartmentScope
 */

__int64 __fastcall ndisNsiSetThreadInformation(struct _NM_REQUEST_SET_PARAMETER *a1)
{
  int v1; // eax

  if ( *((_DWORD *)a1 + 15) )
  {
    return 3221225474LL;
  }
  if ( *((_DWORD *)a1 + 14) )
  {
    return 3221225485LL;
  }
  v1 = *((_DWORD *)a1 + 13);
  if ( v1 )
  {
    if ( v1 == 4 )
    {
      return NdisSetThreadObjectCompartmentScope(KeGetCurrentThread(), **((_DWORD **)a1 + 5));
    }
    return 3221225485LL;
  }
  return NdisSetThreadObjectCompartmentId(KeGetCurrentThread(), **((_DWORD **)a1 + 5));
}
