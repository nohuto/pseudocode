/*
 * XREFs of Endpoint_SM_IsStopEndpointReissueCountLimitReached
 * Callers:
 *     ESM_CheckingIfStopEndpontReissueCountReached
 * Callees:
 *     <none>
 */

__int64 __fastcall Endpoint_SM_IsStopEndpointReissueCountLimitReached(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  if ( *((_DWORD *)a1 + 43) < ((*(_QWORD *)(*a1 + 744) & 0x40000LL) != 0 ? 50 : 20) )
  {
    return 21LL;
  }
  if ( *(_BYTE *)(v1 + 1164) )
  {
    if ( *((_BYTE *)a1 + 1388) )
    {
      ++*(_DWORD *)(v1 + 952);
      ++*(_DWORD *)(v1 + 1080);
    }
    else
    {
      ++*(_DWORD *)(v1 + 940);
      ++*(_DWORD *)(v1 + 1072);
    }
    *(_BYTE *)(v1 + 872) = 1;
  }
  else
  {
    ++*(_DWORD *)(v1 + 940);
    ++*(_DWORD *)(v1 + 1072);
    *(_BYTE *)(v1 + 872) = 1;
  }
  return 33LL;
}
