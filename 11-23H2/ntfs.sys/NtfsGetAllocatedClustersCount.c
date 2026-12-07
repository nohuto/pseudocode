/*
 * XREFs of NtfsGetAllocatedClustersCount
 * Callers:
 *     NtfsTelemetryVolumeInfo
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsExceptionFilter
 *     NtfsGetNextNtfsMcbEntry
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPreloadAllocationInternal
 *     NtfsProcessException
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsGetAllocatedClustersCount(_LIST_ENTRY *a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v9; // rdi
  __int64 v10; // r13
  __int64 v11; // rcx
  int v12; // eax
  signed int v13; // edi
  LONGLONG v14; // rax
  LONGLONG v15; // rsi
  __int64 v16; // r9
  char v18; // [rsp+50h] [rbp-118h]
  char v19; // [rsp+51h] [rbp-117h]
  char v20; // [rsp+52h] [rbp-116h]
  unsigned int v21; // [rsp+54h] [rbp-114h]
  LONGLONG v22; // [rsp+58h] [rbp-110h] BYREF
  LONGLONG v23; // [rsp+60h] [rbp-108h] BYREF
  LONGLONG v24; // [rsp+68h] [rbp-100h]
  LONGLONG v25; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v26; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v27; // [rsp+80h] [rbp-E8h]
  __int64 v28; // [rsp+88h] [rbp-E0h]
  int v29[2]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+98h] [rbp-D0h]
  __int64 v31; // [rsp+A0h] [rbp-C8h]
  __int64 v32; // [rsp+A8h] [rbp-C0h]
  __int64 v33; // [rsp+B0h] [rbp-B8h]
  LONGLONG v34; // [rsp+B8h] [rbp-B0h]
  __int64 v35; // [rsp+C0h] [rbp-A8h]
  __int64 v36; // [rsp+C8h] [rbp-A0h]
  __int64 v37[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v38; // [rsp+178h] [rbp+10h] BYREF
  _QWORD *v39; // [rsp+180h] [rbp+18h]
  _QWORD *v40; // [rsp+188h] [rbp+20h]

  v40 = a4;
  v39 = a3;
  v19 = 0;
  v18 = 0;
  v25 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  *(_QWORD *)v29 = 0LL;
  v38 = 0;
  v26 = 0LL;
  v24 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset(v37, 0, 0x58uLL);
  v20 = 0;
  v9 = *(_QWORD *)(a2 + 176);
  v31 = v9;
  v32 = v9;
  v33 = *(_QWORD *)(a2 + 184);
  v10 = v33;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v33 + 2160)) )
  {
    NtfsAcquireSharedVcb((__int64)a1, v33, 1);
    v19 = 1;
  }
  if ( (*(_DWORD *)(v33 + 4) & 1) == 0 )
  {
    v13 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126B1u);
    }
    goto LABEL_25;
  }
  NtfsAcquireExclusiveFcb((__int64)a1, v9, a2, 8);
  v18 = 1;
  v12 = *(_DWORD *)(a2 + 496);
  if ( (v12 & 0x10000) != 0 )
  {
    v13 = -1073741202;
  }
  else
  {
    v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v21 = v13;
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v13 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v13, 0x126C0u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v13, 0LL, 0LL, 75456LL);
  }
  if ( (*(_DWORD *)(a2 + 192) & 0x20) == 0 )
  {
    v20 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (int *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(unsigned int *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v37) )
    {
      if ( *(_DWORD *)(a2 + 248) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          0x1A9000126ECLL,
          v16,
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1A9000126ECLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x126ECu);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          75500LL);
      }
      goto LABEL_24;
    }
    NtfsUpdateScbFromAttribute((__int64)a1, a2, v37[0]);
  }
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0
    || (LOBYTE(v11) = *(_BYTE *)(v33 + 488), v14 = (*(__int64 *)(a2 + 24) >> v11) - 1, v14 < 0)
    || (NtfsPreloadAllocationInternal((__int64)a1, a2, 0, 0LL, v14, 0LL),
        v30 = a2 + 384,
        !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, 0LL, 0LL, (LONGLONG *)v29, &v23, &v22, &v26, &v38)) )
  {
LABEL_24:
    v13 = -1073741807;
LABEL_25:
    v21 = v13;
    goto LABEL_37;
  }
  v25 = *(_QWORD *)v29 - v22;
  while ( 1 )
  {
    v15 = v24;
    if ( v23 >= 0 )
    {
      v15 = v22 + v24;
      v24 = v15;
      v34 = v15;
      v35 = ++v27;
    }
    v36 = ++v28;
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v30, &v26, ++v38, &v25, &v23, &v22) )
    {
      v38 = 0;
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v30, &v26, 0xFFFFFFFF, &v25, &v23, &v22) )
      {
        break;
      }
    }
  }
  v38 = -1;
  if ( a3 )
  {
    *a3 = v15;
  }
  if ( a4 )
  {
    *a4 = v27;
  }
  if ( a5 )
  {
    v11 = v28;
    *a5 = v28;
  }
LABEL_37:
  if ( v18 )
  {
    NtfsReleaseFcbEx((__int64)a1, v31, 0);
  }
  if ( v19 )
  {
    NtfsReleaseVcb((__int64)a1, v10);
  }
  if ( v20 )
  {
    NtfsCleanupAttributeContext(v11, v37);
  }
  if ( v13 == -1073741807 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
    }
    if ( a4 )
    {
      *a4 = 0LL;
    }
    if ( a5 )
    {
      *a5 = 0LL;
    }
  }
  if ( NtfsStatusDebugFlags
    && v21
    && v21 != 294
    && v21 != -1073741807
    && v21 - 298 > 1
    && v21 + 2147483643 > 1
    && v21 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v21, 0x127B1u);
  }
  return v21;
}
