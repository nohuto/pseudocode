/*
 * XREFs of AleIsReauthNeeded @ 0x1C00CF1E6
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0080F50 (WfpTlShimInspectRecvTcpDatagram.c)
 * Callees:
 *     AleGetCurrentAleLayerEpochUnsafe @ 0x1C00CF08C (AleGetCurrentAleLayerEpochUnsafe.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C00CF5E8 (AleEdgeIFsIsProfileCrossing.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C00CF736 (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0161FA0 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

char __fastcall AleIsReauthNeeded(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, int *a5, _DWORD *a6, __int64 a7)
{
  int v8; // edi
  int CurrentAleLayerEpochUnsafe; // r12d
  __int64 v13; // r15
  char IsProfileCrossing; // r14
  char result; // al
  bool v16; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  v16 = 0;
  CurrentAleLayerEpochUnsafe = AleGetCurrentAleLayerEpochUnsafe(a1, &v16);
  if ( a3 )
    v13 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 16LL);
  else
    v13 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 16LL);
  if ( (*(_DWORD *)(a1 + 52) & 0x80000) != 0 )
  {
    v8 = 512;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFF7FFFF);
  }
  if ( v16 )
    v8 |= 1u;
  IsProfileCrossing = AleEdgeIFsIsProfileCrossing(a1, a2, v13);
  if ( (*(_DWORD *)(a1 + 52) & 0x8000) != 0 && a2 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a1, a2) )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFF7FFF);
  if ( IsProfileCrossing )
    v8 |= 8u;
  if ( (*(_DWORD *)(a1 + 48) & 0x100000) == 0 && (*(_DWORD *)(a1 + 52) & 0x800) != 0 )
  {
    v8 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFFF7FF);
  }
  if ( (!gCachePerInterfaceProfileCrossing || !IsProfileCrossing)
    && !(unsigned __int8)AleEdgeIFsLookupCachedAction(a1, v13, a3 != 0, CurrentAleLayerEpochUnsafe, a7) )
  {
    v8 |= a3 != 0 ? 2 : 4;
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x800000) != 0 )
  {
    v8 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFF7FFFFF);
  }
  if ( !v8 )
    return 0;
  result = 1;
  *a5 = v8;
  *a6 = CurrentAleLayerEpochUnsafe;
  return result;
}
