/*
 * XREFs of NtfsCommonDirectoryControl @ 0x1C00EB0B0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1C00EAF90 (NtfsFsdDirectoryControl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0153798 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C019FC24 (NtfsQueryViewIndex.c)
 */

__int64 __fastcall NtfsCommonDirectoryControl(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // edx
  int v10; // edx
  char v11; // al
  int v12; // eax
  unsigned int v14; // ebx
  unsigned int v16; // r8d

  v2 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v2 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
    goto LABEL_48;
  v7 = *(_QWORD *)(v6 + 184);
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(_DWORD *)(v7 + 4);
  if ( (v9 & 1) == 0 )
  {
    if ( !v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
LABEL_4:
    v10 = *(unsigned __int8 *)(v8 + 88);
    if ( v10 != 1 )
      goto LABEL_5;
LABEL_48:
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xD0132u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      v16 = 852275;
      goto LABEL_52;
    }
    return v14;
  }
  if ( v8 )
    goto LABEL_4;
  v10 = 5;
LABEL_5:
  v11 = *(_BYTE *)(v2 + 1);
  if ( v11 != 1 )
  {
    if ( (unsigned __int8)(v11 - 2) > 1u )
    {
      v14 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0xD0197u);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852376;
    }
    else if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
    {
      v14 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xD017Fu);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852352;
    }
    else
    {
      if ( (v10 == 3 || v10 == 6) && (*(_DWORD *)(v8 + 4) & 8) == 0 && (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
        return (unsigned int)NtfsNotifyChangeDirectory(a1, a2, v7, v6, *(PVOID *)(v5 + 32));
      v14 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xD018Eu);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852367;
    }
LABEL_52:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v16);
    return v14;
  }
  if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
  {
    v14 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xD0159u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v16 = 852314;
    goto LABEL_52;
  }
  v12 = *(_DWORD *)(v6 + 496) & 4;
  if ( v10 == 6 )
  {
    if ( v12 )
      return (unsigned int)NtfsQueryViewIndex(a1, a2, v7, v6, *(_QWORD *)(v5 + 32));
  }
  else if ( v10 == 3 && !v12 )
  {
    return (unsigned int)NtfsQueryDirectory(a1, *(PVOID *)(v5 + 32));
  }
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xD016Du);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v16 = 852334;
    goto LABEL_52;
  }
  return v14;
}
