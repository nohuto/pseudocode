/*
 * XREFs of WfpQueryForSingleProfile @ 0x1C00D11CE
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000DC60 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00148A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001CB90 (WfpGetProfileIdFromInterface.c)
 *     WfpAleAuthorizeConnect @ 0x1C0049DAC (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C005F30C (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpReleaseSmallReadLock @ 0x1C00A6998 (WfpReleaseSmallReadLock.c)
 *     WfpAcquireSmallReadLock @ 0x1C00A69F8 (WfpAcquireSmallReadLock.c)
 */

__int64 __fastcall WfpQueryForSingleProfile(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  int v3; // esi
  __int64 v4; // rcx
  __int64 *i; // rdx
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  memset(v7, 0, 32);
  v1 = 0;
  v2 = 0;
  v3 = 0;
  WfpAcquireSmallReadLock(a1, (__int64)v7);
  for ( i = (__int64 *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (__int64 *)*i )
  {
    v4 = i[5];
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 20LL) != 131 && *(_DWORD *)(v4 + 8) != 1 && *(_DWORD *)(v4 + 40) )
    {
      if ( v2 )
      {
        if ( v1 != *(_DWORD *)(v4 + 56) )
        {
          v1 = *(_DWORD *)(v4 + 56);
          v3 = 1;
          break;
        }
      }
      else
      {
        v1 = *(_DWORD *)(v4 + 56);
        v2 = 1;
      }
    }
  }
  WfpReleaseSmallReadLock(v4, (__int64)v7);
  if ( !v2 || v3 )
    return 0LL;
  else
    return v1;
}
