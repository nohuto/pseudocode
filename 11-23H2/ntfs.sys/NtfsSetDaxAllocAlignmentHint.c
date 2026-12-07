/*
 * XREFs of NtfsSetDaxAllocAlignmentHint
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetStorageAtomicityMode
 *     NtfsInitializeAlignedCachedRuns
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsScanEntireBitmap
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetDaxAllocAlignmentHint(__int64 a1, _IRP *a2)
{
  _IRP *MasterIrp; // r12
  __int64 v3; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int Options; // edi
  __int64 v6; // rdi
  int v7; // edx
  __int64 v8; // r13
  int v9; // ecx
  __int64 v10; // r8
  ULONG v11; // edx
  unsigned int v12; // ecx
  ULONG Flags; // ecx
  ULONG v14; // r8d
  int v15; // eax
  char v16; // r15
  int v17; // ecx
  char v18; // si
  char v19; // al
  char v20; // al
  __int16 v21; // ax
  __int16 v22; // ax
  __int64 v23; // rcx
  unsigned int v25; // edi
  int v26; // [rsp+44h] [rbp-54h] BYREF
  __int64 v27; // [rsp+48h] [rbp-50h] BYREF
  __int64 v28; // [rsp+50h] [rbp-48h] BYREF
  __int64 v29[8]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+18h] BYREF
  int v32; // [rsp+B8h] [rbp+20h]

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v3 = a1;
  v28 = 0LL;
  v27 = 0LL;
  v29[0] = 0LL;
  v31 = 0LL;
  LOBYTE(a1) = 0;
  v32 = a1;
  v26 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( (unsigned int)NtfsDecodeFileObject(
                       v3,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v28,
                       &v27,
                       (__int64)v29,
                       (__int64)&v31,
                       0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC000000D, 0x12B0A0u);
    }
    NtfsRaiseStatusInternal(v3, 0xC000000D, 0LL, v27, 1224864LL);
  }
  if ( Options < 0x10 || (*(_DWORD *)&MasterIrp->Type & 2) != 0 && Options < 0x14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC0000023, 0x12B0ABu);
    }
    NtfsRaiseStatusInternal(v3, 0xC0000023, 0LL, v27, 1224875LL);
  }
  v6 = v29[0];
  v7 = *(_DWORD *)(v29[0] + 496);
  if ( (v7 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC0000189, 0x12B0B5u);
    }
    NtfsRaiseStatusInternal(v3, 0xC0000189, 0LL, v27, 1224885LL);
  }
  if ( (v7 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC0000123, 0x12B0BAu);
    }
    NtfsRaiseStatusInternal(v3, 0xC0000123, 0LL, v27, 1224890LL);
  }
  if ( (v7 & 0x10000) != 0 )
  {
    LODWORD(v31) = -1073741202;
    goto LABEL_80;
  }
  if ( (v7 & 0x1000000) != 0 )
  {
    LODWORD(v31) = -1073741816;
LABEL_80:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, v31, 0x12B0BFu);
    }
    NtfsRaiseStatusInternal(v3, v31, 0LL, v27, 1224895LL);
  }
  v8 = v28;
  v9 = *(_DWORD *)(v28 + 480);
  if ( (v9 & (__int64)MasterIrp->MdlAddress) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC000000D, 0x12B0C4u);
    }
    NtfsRaiseStatusInternal(v3, 0xC000000D, 0LL, v27, 1224900LL);
  }
  if ( (v9 & *(_DWORD *)(v28 + 552)) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC00004A4, 0x12B0CEu);
    }
    NtfsRaiseStatusInternal(v3, 0xC00004A4, 0LL, v27, 1224910LL);
  }
  if ( !_bittest((const signed __int32 *)(v28 + 24), 0x12u) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC00004B1, 0x12B0D8u);
    }
    NtfsRaiseStatusInternal(v3, 0xC00004B1, 0LL, v27, 1224920LL);
  }
  v10 = *(_QWORD *)(v29[0] + 176);
  if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(v10 + 96) + 24LL), 0x12u)
     || (*(_DWORD *)(v10 + 4) & 0x100) != 0 && *(_DWORD *)(v10 + 8) != 2
     || (v7 & 0x20) != 0
     || (*(_WORD *)(v29[0] + 444) & 0xC0FF) != 0
     || (*(_DWORD *)(v29[0] + 192) & 8) != 0
     || *(_DWORD *)(v29[0] + 248) != 128
     || *(_DWORD *)(v29[0] + 432))
    && (!NtfsMapLogfileInDaxMode
     || !_bittest((const signed __int32 *)(*(_QWORD *)(v29[0] + 184) + 24LL), 0x12u)
     || *(_DWORD *)(v10 + 8) != 2) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC00004B2, 0x12B0DCu);
    }
    NtfsRaiseStatusInternal(v3, 0xC00004B2, 0LL, v27, 1224924LL);
  }
  v11 = *(_DWORD *)(&MasterIrp->Size + 1);
  if ( v11 )
  {
    v12 = *(_DWORD *)(v28 + 488);
    if ( v11 < v12 || v11 - v12 > 0x1F || 1LL << v11 != 0x200000 && 1LL << v11 != 0x40000000 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC000000D, 0x12B0F3u);
      }
      NtfsRaiseStatusInternal(v3, 0xC000000D, 0LL, v27, 1224947LL);
    }
  }
  if ( (*(_DWORD *)&MasterIrp->Type & 2) != 0 )
  {
    Flags = MasterIrp->Flags;
    if ( Flags )
    {
      v14 = *(_DWORD *)(v28 + 488);
      if ( Flags < v14 || Flags - v14 > 0x1F || Flags > v11 || 1LL << Flags != 0x200000 && 1LL << Flags != 0x40000000 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC000000D, 0x12B10Du);
        }
        NtfsRaiseStatusInternal(v3, 0xC000000D, 0LL, v27, 1224973LL);
      }
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)v3, v29[0], 4);
  v15 = *(_DWORD *)(v6 + 496);
  if ( (v15 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC0000189, 0x12B121u);
    }
    NtfsRaiseStatusInternal(v3, 0xC0000189, 0LL, v27, 1224993LL);
  }
  if ( (v15 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC0000123, 0x12B126u);
    }
    NtfsRaiseStatusInternal(v3, 0xC0000123, 0LL, v27, 1224998LL);
  }
  if ( (v15 & 0x10000) != 0 )
  {
    LODWORD(v31) = -1073741202;
    goto LABEL_105;
  }
  if ( (v15 & 0x1000000) != 0 )
  {
    LODWORD(v31) = -1073741816;
LABEL_105:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, v31, 0x12B12Bu);
    }
    NtfsRaiseStatusInternal(v3, v31, 0LL, v27, 1225003LL);
  }
  LODWORD(v31) = NtfsGetStorageAtomicityMode(v3, &v26);
  if ( (int)v31 < 0 )
  {
    v25 = v31;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v31 < 0xFFFFFFED
      && (_DWORD)v31 != -1073741802
      && (unsigned int)(v31 + 2147483643) > 1
      && (_DWORD)v31 != -1073741807
      && (_DWORD)v31 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, v31, 0x12B138u);
    }
    NtfsRaiseStatusInternal(v3, v25, 0LL, v27, 1225016LL);
  }
  if ( v26 != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v3, 0xC00004B5, 0x12B13Du);
    }
    NtfsRaiseStatusInternal(v3, 0xC00004B5, 0LL, v27, 1225021LL);
  }
  if ( !*(_DWORD *)(&MasterIrp->Size + 1) )
  {
    v16 = 0;
LABEL_45:
    LOBYTE(v17) = v32;
    goto LABEL_46;
  }
  v16 = *((_BYTE *)&MasterIrp->Size + 2) - *(_BYTE *)(v8 + 488);
  if ( !v16 )
  {
    goto LABEL_45;
  }
  v19 = NtfsInitializeAlignedCachedRuns((_QWORD *)v3, v8, v16);
  v17 = (unsigned __int8)v32;
  if ( v19 )
  {
    v17 = 1;
  }
  v32 = v17;
LABEL_46:
  if ( (*(_DWORD *)&MasterIrp->Type & 2) != 0 && MasterIrp->Flags )
  {
    v18 = LOBYTE(MasterIrp->Flags) - *(_BYTE *)(v8 + 488);
  }
  else
  {
    v18 = v16;
  }
  if ( v18 )
  {
    v20 = NtfsInitializeAlignedCachedRuns((_QWORD *)v3, v8, v18);
    LOBYTE(v17) = v32;
    if ( v20 )
    {
      LOBYTE(v17) = 1;
    }
  }
  if ( (_BYTE)v17 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)v3, *(_QWORD *)(v8 + 72), 0);
    NtfsScanEntireBitmap(v3, v8, 8, 6);
    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 176LL), 0);
  }
  v21 = *(_WORD *)(v6 + 532);
  if ( (*(_DWORD *)&MasterIrp->Type & 1) != 0 )
  {
    v22 = v21 | 1;
  }
  else
  {
    v22 = v21 & 0xFFFE;
  }
  *(_WORD *)(v6 + 532) = v22;
  *(_BYTE *)(v6 + 534) = v16;
  *(_BYTE *)(v6 + 535) = v18;
  *(_QWORD *)(v6 + 536) = (__int64)MasterIrp->MdlAddress >> *(_BYTE *)(v8 + 488);
  NtfsReleaseFcbEx(v3, *(_QWORD *)(v6 + 176), 0);
  if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x1000) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v23, &fsctrl_c45471, v6, 0);
  }
  NtfsExtendedCompleteRequestInternal(v3, a2, 0, a2 != 0LL, 1);
  return 0LL;
}
