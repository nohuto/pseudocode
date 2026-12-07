/*
 * XREFs of NtfsUpdateFileTimestampsFromNonpagedFcb
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsCopyWriteA
 *     NtfsDeleteFile
 *     NtfsOpenAttributeInExistingFile
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsUpdateFcbTimestamps
 *     NtfsUpdateFileTimestampsForAccess
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromFileObject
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
      {
        v5 = *a2;
      }
      else
      {
        v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v3 & 2) != 0 )
      {
        *(_QWORD *)(a1 + 136) = v5;
      }
      if ( (v3 & 4) != 0 )
      {
        *(_QWORD *)(a1 + 144) = v5;
      }
      if ( (v3 & 1) != 0 )
      {
        if ( (dword_1C00A85C4 & 1) == 0 || (v3 & 6) != 0 || (v3 = *(_DWORD *)(a1 + 4), (v3 & 0x10) != 0) )
        {
          *(_QWORD *)(a1 + 192) = v5;
        }
      }
    }
  }
  return v3;
}
