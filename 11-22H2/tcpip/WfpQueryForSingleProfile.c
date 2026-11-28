/*
 * XREFs of WfpQueryForSingleProfile @ 0x1C00E16C6
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0024D10 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     WfpAlepAuthorizeSend @ 0x1C0051038 (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F08 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     WfpIndicateSendControl @ 0x1C005D620 (WfpIndicateSendControl.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005E978 (WfpGetProfileIdFromInterface.c)
 *     WfpAleAuthorizeConnect @ 0x1C0069D88 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReleaseSmallReadLock @ 0x1C009E538 (WfpReleaseSmallReadLock.c)
 *     WfpAcquireSmallReadLock @ 0x1C009E598 (WfpAcquireSmallReadLock.c)
 */

__int64 __fastcall WfpQueryForSingleProfile(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  int v3; // esi
  int v4; // ebp
  __int64 *i; // rcx
  __int64 v6; // rdx
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  memset(v8, 0, 32);
  WfpAcquireSmallReadLock(a1, (__int64)v8);
  for ( i = (__int64 *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (__int64 *)*i )
  {
    v6 = i[5];
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 48) + 20LL) != 131 && *(_DWORD *)(v6 + 8) != 1 && *(_DWORD *)(v6 + 40) )
    {
      if ( v3 )
      {
        if ( v2 != *(_DWORD *)(v6 + 56) )
        {
          v2 = *(_DWORD *)(v6 + 56);
          v4 = 1;
          break;
        }
      }
      else
      {
        v3 = 1;
        v2 = *(_DWORD *)(v6 + 56);
      }
    }
  }
  WfpReleaseSmallReadLock((__int64)i, (__int64)v8);
  if ( !v3 )
    return 0LL;
  if ( !v4 )
    return v2;
  return v1;
}
