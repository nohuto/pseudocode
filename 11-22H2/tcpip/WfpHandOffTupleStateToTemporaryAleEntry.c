/*
 * XREFs of WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C015BECC
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F30 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C00BF5B0 (WfpGetConnectionContext.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C015BA20 (WfpCheckForTupleStateOnIcmpError.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpAleInitializeEpochContext @ 0x1C00B0B18 (WfpAleInitializeEpochContext.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     HandOffIpsecStateToAleEntry @ 0x1C015A314 (HandOffIpsecStateToAleEntry.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C015BC24 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpAleDestroyTupleEntry @ 0x1C016FF10 (WfpAleDestroyTupleEntry.c)
 */

__int64 __fastcall WfpHandOffTupleStateToTemporaryAleEntry(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int16 v8; // r12
  char v9; // al
  __int64 v10; // rax
  int v11; // ebp
  __int64 *v12; // rbx

  v6 = 0LL;
  v7 = 0LL;
  v8 = 2;
  if ( *(_WORD *)(a1 + 88) != 4 )
    v8 = 23;
  v9 = *(_BYTE *)(a1 + 126);
  if ( v9 == 6 )
  {
    v6 = WfpPoolAllocNonPaged(744LL, 0x35456C41u, a2);
    if ( v6 )
      goto LABEL_11;
    memset((void *)*a2, 0, 0x2E8uLL);
    v10 = *a2;
    v11 = 6;
    v12 = a2;
  }
  else
  {
    v11 = 17;
    if ( v9 != 17 )
      goto LABEL_14;
    v6 = WfpPoolAllocNonPaged(632LL, 0x35456C41u, a3);
    if ( v6 )
      goto LABEL_11;
    memset((void *)*a3, 0, 0x278uLL);
    v10 = *a3;
    v12 = a3;
  }
  WfpAleInitializeEpochContext(v8, v11, 0, 0, 0, v10 + 360);
  v7 = *v12;
  v6 = HandOffIpsecStateToAleEntry((_OWORD *)(a1 + 128), v7);
  if ( !v6 )
  {
    _InterlockedOr((volatile signed __int32 *)(v7 + 48), 0x10000000u);
    *(_DWORD *)(v7 + 40) = *(unsigned __int8 *)(a1 + 126);
    *(_WORD *)(v7 + 62) = *(_WORD *)(a1 + 122);
    *(_WORD *)(v7 + 64) = *(_WORD *)(a1 + 124);
    KeInitializeSpinLock((PKSPIN_LOCK)v7);
    *(_DWORD *)(v7 + 8) = 0;
    v6 = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    goto LABEL_14;
  }
LABEL_11:
  WfpFreeTemporaryAleEndpoint(v7);
  if ( *(_BYTE *)(a1 + 126) == 6 )
    *a2 = 0LL;
  else
    *a3 = 0LL;
LABEL_14:
  WfpAleDestroyTupleEntry(a1);
  if ( v6 )
    WfpReportError(v6, (int)"WfpHandOffTupleStateToTemporaryAleEntry");
  return v6;
}
