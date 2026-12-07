/*
 * XREFs of GetTokenData
 * Callers:
 *     FindNamedToken
 *     ParseAssignNamespace
 *     ParseBandMetadata
 *     ParseGetTableColumnData
 *     ParseLockingObjectInfo
 *     ParseSyncSessionData
 *     ParseTPerProperties
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTokenData(__int64 a1)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( (unsigned int)(*(_DWORD *)(a1 + 8) - 7) <= 0xA )
  {
    v1 = a1 + 16;
    if ( *(_DWORD *)(a1 + 12) > 8u )
    {
      return *(_QWORD *)v1;
    }
  }
  return v1;
}
