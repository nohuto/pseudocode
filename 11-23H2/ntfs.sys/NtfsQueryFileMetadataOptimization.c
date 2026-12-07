/*
 * XREFs of NtfsQueryFileMetadataOptimization
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpidwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIsFrsConsolidationAllowedOnFile
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsScanFileMetadataUsage
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, _IRP *a2)
{
  unsigned __int16 *v4; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v6; // eax
  int v7; // r15d
  __int64 v8; // rcx
  __int64 v9; // rdi
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  size_t Length; // rax
  _IRP *MasterIrp; // rbx
  int v14; // eax
  int v15; // eax
  __int16 v17; // r12
  __int64 v18; // rax
  unsigned __int16 v19; // dx
  ULONG v20; // [rsp+80h] [rbp-78h] BYREF
  ULONG v21; // [rsp+84h] [rbp-74h] BYREF
  LONG v22; // [rsp+88h] [rbp-70h] BYREF
  __int64 v23; // [rsp+90h] [rbp-68h] BYREF
  __int64 v24; // [rsp+98h] [rbp-60h] BYREF
  _QWORD v25[2]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v26[9]; // [rsp+B0h] [rbp-48h] BYREF
  int v27; // [rsp+108h] [rbp+10h] BYREF
  int v28; // [rsp+110h] [rbp+18h] BYREF
  int v29; // [rsp+118h] [rbp+20h] BYREF

  v4 = 0LL;
  v26[0] = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25[0] = 0LL;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)v26,
         &v24,
         (__int64)&v23,
         (__int64)v25,
         1);
  v7 = v6;
  if ( ((v6 - 2) & 0xFFFFFFFA) != 0
    || v6 == 7
    || v6 == 2 && *(_DWORD *)(v23 + 248) != 128
    || v6 == 3 && *(_DWORD *)(v23 + 248) != 160
    || v6 == 6 && *(_DWORD *)(v23 + 248) != 160 )
  {
    v8 = v25[0];
    goto LABEL_31;
  }
  v8 = v25[0];
  if ( !v25[0] || *(char *)(v25[0] + 104LL) >= 0 )
  {
LABEL_31:
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v8 )
      {
        v17 = *(_WORD *)(v8 + 104);
      }
      else
      {
        LOBYTE(v17) = 0;
      }
      if ( v8 )
      {
        v4 = (unsigned __int16 *)(v8 + 16);
      }
      v18 = *(_QWORD *)(v26[0] + 248);
      v19 = *(_WORD *)(v18 + 6);
      if ( v19 > 0x40u || (v19 & 1) != 0 )
      {
        v19 = 0;
      }
      v25[1] = v18 + 32;
      McTemplateU0pdpwwpidwd_EtwWriteTransfer(
        *v4 >> 1,
        v19 >> 1,
        (__int64)KeGetCurrentThread(),
        v7,
        v26[0],
        *(_WORD *)(v26[0] + 7952) >> 1,
        *(_QWORD *)(v26[0] + 7960),
        v19 >> 1,
        v18 + 32,
        *(_QWORD *)(v23 + 176),
        *(_QWORD *)(*(_QWORD *)(v23 + 176) + 8LL),
        *(_DWORD *)(v23 + 248),
        *v4 >> 1,
        *((_QWORD *)v4 + 1),
        v17);
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12A933u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 1222964;
    goto LABEL_47;
  }
  v9 = v24;
  if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)(v24 + 8)) )
  {
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12A939u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 1222970;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( (unsigned int)Length < 0x24 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A93Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 1222976;
    goto LABEL_47;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  memset(MasterIrp, 0, Length);
  *(_DWORD *)&MasterIrp->Type = 0;
  NtfsAcquireSharedFcb(a1, v9, 0LL, 0);
  v14 = *(_DWORD *)(v9 + 4);
  if ( (v14 & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x12A94Fu);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 1222991LL);
  }
  if ( (v14 & 0x8000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x12A954u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000189, 0LL, 0LL, 1222996LL);
  }
  NtfsScanFileMetadataUsage((_LIST_ENTRY *)a1, v9, &v27, &v28, &v29, &v20, &v21, &v22);
  LODWORD(MasterIrp->MdlAddress) = v27;
  HIDWORD(MasterIrp->MdlAddress) = v28;
  *(_DWORD *)(&MasterIrp->Size + 1) = v29;
  MasterIrp->Flags = v20;
  *(&MasterIrp->Flags + 1) = v21;
  MasterIrp->AssociatedIrp.IrpCount = v22;
  KeAcquireGuardedMutex(&stru_1C00A8338);
  HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = dword_1C00A83A0;
  LODWORD(MasterIrp->ThreadListEntry.Flink) = dword_1C00A83A8;
  KeReleaseGuardedMutex(&stru_1C00A8338);
  v15 = *(_DWORD *)(v9 + 16);
  if ( (v15 & 8) != 0 )
  {
    *(_DWORD *)&MasterIrp->Type = 2;
    if ( !LODWORD(MasterIrp->ThreadListEntry.Flink) )
    {
      LODWORD(MasterIrp->ThreadListEntry.Flink) = 1;
    }
  }
  else if ( (v15 & 4) != 0 )
  {
    *(_DWORD *)&MasterIrp->Type = 1;
    if ( !HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) )
    {
      HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = 1;
    }
  }
  a2->IoStatus.Information = 36LL;
  NtfsReleaseFcbEx(a1, v9, 0);
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
  return 0LL;
}
