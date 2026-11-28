/*
 * XREFs of NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136760
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001CE40 (NtfsUpdateScbFromFileObject.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00D71F8 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsCopyWriteA @ 0x1C00D7C00 (NtfsCopyWriteA.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00EC50C (NtfsUpdateFcbTimestamps.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C01183A4 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0148EFC (NtfsUpdateFileTimestampsForChange.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall NtfsUpdateFileTimestampsFromNonpagedFcb(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  int v3; // eax
  __int16 v4; // tt
  __int64 v5; // r8

  v2 = *(_QWORD *)(a1 + 104);
  LOWORD(v3) = *(_WORD *)(v2 + 4);
  if ( (v3 & 7) != 0 )
  {
    _m_prefetchw((const void *)(v2 + 4));
    LOWORD(v3) = *(_WORD *)(v2 + 4);
    do
    {
      v4 = v3;
      LOWORD(v3) = _InterlockedCompareExchange16((volatile signed __int16 *)(v2 + 4), v3 & 0xFFF8, v3);
    }
    while ( v4 != (_WORD)v3 );
    if ( (v3 & 7) != 0 )
    {
      if ( a2 )
        v5 = *a2;
      else
        v5 = MEMORY[0xFFFFF78000000014];
      if ( (v3 & 2) != 0 )
        *(_QWORD *)(a1 + 136) = v5;
      if ( (v3 & 4) != 0 )
        *(_QWORD *)(a1 + 144) = v5;
      if ( (v3 & 1) != 0 )
      {
        if ( (dword_1C00A85C4 & 1) == 0 || (v3 & 6) != 0 || (v3 = *(_DWORD *)(a1 + 4), (v3 & 0x10) != 0) )
          *(_QWORD *)(a1 + 192) = v5;
      }
    }
  }
  return v3;
}
