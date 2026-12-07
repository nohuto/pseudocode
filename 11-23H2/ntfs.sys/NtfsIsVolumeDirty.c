/*
 * XREFs of NtfsIsVolumeDirty
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsIsVolumeDirty(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  _DWORD *p_Type; // rsi
  __int64 v6; // r14
  __int64 v7; // r15
  _ERESOURCE *v8; // r12
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rcx
  PMDL MdlAddress; // rcx
  unsigned int v14; // esi
  unsigned int v15; // r8d
  __int64 v16; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v17[19]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v18; // [rsp+108h] [rbp+10h] BYREF
  __int64 v19; // [rsp+110h] [rbp+18h] BYREF
  __int64 v20; // [rsp+118h] [rbp+20h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  memset(v17, 0, 0x58uLL);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  p_Type = &a2->AssociatedIrp.MasterIrp->Type;
  if ( !p_Type )
  {
    MdlAddress = a2->MdlAddress;
    if ( !MdlAddress )
    {
      v14 = -1073741592;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x122610u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741592, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v14;
      }
      v15 = 1189393;
      goto LABEL_39;
    }
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      p_Type = MdlAddress->MappedSystemVa;
    }
    else
    {
      p_Type = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !p_Type )
    {
      v14 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12260Au);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741670, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v14;
      }
      v15 = 1189387;
      goto LABEL_39;
    }
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 4 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12261Bu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189404;
    goto LABEL_39;
  }
  *p_Type = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v18,
                       &v16,
                       (__int64)&v19,
                       (__int64)&v20,
                       0) != 4 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12262Au);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189419;
    goto LABEL_39;
  }
  v6 = v19;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v19 + 176), v19, 0);
  if ( (*(_DWORD *)(v6 + 496) & 0x10000) != 0 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
    v14 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x12263Bu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741202, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189436;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  v7 = v18;
  v8 = (_ERESOURCE *)(v18 + 6880);
  ExAcquireResourceSharedLite((PERESOURCE)(v18 + 6880), 1u);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v7 + 192) + 176LL),
          (int *)(*(_QWORD *)(*(_QWORD *)(v7 + 192) + 176LL) + 8LL),
          112LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v17) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0x10600122658LL,
      v9,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 192) + 176LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(v7 + 192) + 176LL),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x10600122658LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x122658u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000032,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)(v18 + 192) + 176LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(v18 + 192) + 176LL),
      1189464LL);
  }
  v10 = v17[0] + *(unsigned __int16 *)(v17[0] + 20LL);
  if ( (*(_DWORD *)(v7 + 6988) & 7) != 0 )
  {
    *p_Type |= 1u;
  }
  if ( (*(_BYTE *)(v10 + 10) & 4) != 0 )
  {
    *p_Type |= 2u;
  }
  a2->IoStatus.Information = 4LL;
  ExReleaseResourceLite(v8);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
  NtfsCleanupAttributeContext(v11, v17);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, 0, a2 != 0LL, 1);
  return 0LL;
}
