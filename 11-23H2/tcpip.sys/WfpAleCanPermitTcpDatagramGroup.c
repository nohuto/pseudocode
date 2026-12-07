/*
 * XREFs of WfpAleCanPermitTcpDatagramGroup
 * Callers:
 *     InetInspectReceiveDatagram
 *     InetInspectReceiveTcpDatagram
 * Callees:
 *     AleEdgeIFsIsProfileCrossing
 *     AleEdgeIFsLookupCachedAction
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleGetCurrentAleLayerEpochUnsafe
 *     InitializeEndpointContextFromParentContext
 */

bool __fastcall WfpAleCanPermitTcpDatagramGroup(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 v3; // rbp
  char v4; // bl
  bool v6; // zf
  int CurrentAleLayerEpochUnsafe; // r15d
  int v8; // esi
  char IsProfileCrossing; // r14
  __int64 v10; // rdx
  __int16 v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *(_QWORD *)(a3 + 56);
  v4 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 20LL) == 6 )
  {
    v6 = (*(_DWORD *)(a1 + 48) & 0x1000) == 0;
    LOBYTE(v12) = 0;
    if ( v6 )
    {
      InitializeEndpointContextFromParentContext(a1);
    }
    CurrentAleLayerEpochUnsafe = AleGetCurrentAleLayerEpochUnsafe(a1, (bool *)&v12);
    if ( !(_BYTE)v12 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 20LL) == 131 )
      {
        v8 = 0;
      }
      else
      {
        v8 = *(_DWORD *)(v3 + 56);
      }
      IsProfileCrossing = AleEdgeIFsIsProfileCrossing(a1, v8, *(_QWORD *)(v3 + 16));
      if ( (*(_DWORD *)(a1 + 52) & 0x8000) != 0 && v8 && AleEdgeIFsUpdateOriginalProfileId(a1, v8) )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFF7FFF);
      }
      if ( !IsProfileCrossing && ((*(_DWORD *)(a1 + 52) & 0x800) == 0 || (*(_DWORD *)(a1 + 48) & 0x100000) != 0) )
      {
        v10 = *(_QWORD *)(v3 + 16);
        LOBYTE(v12) = 0;
        if ( AleEdgeIFsLookupCachedAction(a1, v10, 1, CurrentAleLayerEpochUnsafe, &v12) )
        {
          return (_BYTE)v12 == 1;
        }
      }
    }
  }
  return v4;
}
