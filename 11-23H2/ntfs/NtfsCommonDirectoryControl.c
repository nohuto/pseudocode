/*
 * XREFs of NtfsCommonDirectoryControl @ 0x1C00F8530
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1C00F8410 (NtfsFsdDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0166B60 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C01A72F4 (NtfsQueryViewIndex.c)
 */

__int64 __fastcall NtfsCommonDirectoryControl(__int64 a1, _IRP *a2)
{
  __int64 v2; // rax
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // r11
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // r8d
  int v11; // eax
  unsigned int v13; // ebx
  unsigned int v15; // r8d

  v2 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v2 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
    goto LABEL_48;
  v7 = *(_QWORD *)(v6 + 184);
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(_DWORD *)(v7 + 4);
  if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  if ( v8 )
  {
    v10 = *(unsigned __int8 *)(v8 + 88);
    if ( v10 != 1 )
      goto LABEL_5;
LABEL_48:
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xD011Bu);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 852252;
      goto LABEL_52;
    }
    return v13;
  }
  v10 = 5;
LABEL_5:
  if ( *(_BYTE *)(v2 + 1) != 1 )
  {
    if ( (unsigned int)*(unsigned __int8 *)(v2 + 1) - 2 > 1 )
    {
      v13 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0xD0180u);
      LOBYTE(v6) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v15 = 852353;
    }
    else if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
    {
      v13 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xD0168u);
      LOBYTE(v6) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v15 = 852329;
    }
    else
    {
      if ( (v10 == 3 || v10 == 6) && (*(_DWORD *)(v8 + 4) & 8) == 0 && (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
        return (unsigned int)NtfsNotifyChangeDirectory(a1, (int)a2, v7, v6, *(PVOID *)(v5 + 32));
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xD0177u);
      LOBYTE(v6) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v15 = 852344;
    }
LABEL_52:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v15);
    return v13;
  }
  if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
  {
    v13 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xD0142u);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v15 = 852291;
    goto LABEL_52;
  }
  v11 = *(_DWORD *)(v6 + 496) & 4;
  if ( v10 == 6 )
  {
    if ( v11 )
      return (unsigned int)NtfsQueryViewIndex(a1, (_DWORD)a2, v7, v6, *(_QWORD *)(v5 + 32));
  }
  else if ( v10 == 3 && !v11 )
  {
    return (unsigned int)NtfsQueryDirectory(a1, *(PVOID *)(v5 + 32));
  }
  v13 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xD0156u);
  LOBYTE(v6) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v15 = 852311;
    goto LABEL_52;
  }
  return v13;
}
