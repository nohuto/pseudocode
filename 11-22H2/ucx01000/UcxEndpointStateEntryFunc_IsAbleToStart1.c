/*
 * XREFs of UcxEndpointStateEntryFunc_IsAbleToStart1 @ 0x1C000F3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UcxEndpointStateEntryFunc_IsAbleToStart1(__int64 a1)
{
  _BYTE *v1; // rax

  if ( !*(_BYTE *)(a1 + 766) )
    return 3957522610LL;
  v1 = *(_BYTE **)(a1 + 72);
  if ( v1[396] || v1[398] || !v1[397] )
    return 3957522610LL;
  else
    return v1[400] != 0 ? -337444446 : -337444686;
}
