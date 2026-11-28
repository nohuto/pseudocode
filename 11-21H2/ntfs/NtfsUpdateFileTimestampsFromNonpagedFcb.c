/*
 * XREFs of NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012A270
 * Callers:
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BDB0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0104B80 (NtfsUpdateFcbTimestamps.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C011DB40 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsCopyWriteA @ 0x1C011EB10 (NtfsCopyWriteA.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0149870 (NtfsUpdateFileTimestampsForModification.c)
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
        if ( (dword_1C00A45DC & 1) == 0 || (v3 & 6) != 0 || (v3 = *(_DWORD *)(a1 + 4), (v3 & 0x10) != 0) )
          *(_QWORD *)(a1 + 192) = v5;
      }
    }
  }
  return v3;
}
