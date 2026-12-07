/*
 * XREFs of NtfsCreateUsnJournal
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0sjqzr2iii_EtwWriteTransfer
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsDecodeFileObject
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFlushVolume
 *     NtfsInitializeUsnJournal
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsCreateUsnJournal(__int64 a1, PIRP Irp)
{
  int v4; // edi
  _DWORD *v5; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 v7; // rax
  unsigned __int16 v8; // cx
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v12; // rbx
  int v13; // eax
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx
  char v15; // r15
  PEPROCESS CurrentProcess; // r15
  NTSTATUS ActivityIdIrp; // eax
  _BYTE *v18; // rcx
  LPCGUID ActivityIdThread; // rax
  USHORT Length; // cx
  int v21; // edi
  const char *ProcessImageFileName; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  _BYTE v25[3]; // [rsp+51h] [rbp-C7h] BYREF
  unsigned int v26; // [rsp+54h] [rbp-C4h]
  __int64 v27[2]; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+88h] [rbp-90h]
  _QWORD v32[4]; // [rsp+90h] [rbp-88h] BYREF
  PIRP v33; // [rsp+B0h] [rbp-68h]
  __int64 v34; // [rsp+B8h] [rbp-60h]
  _BYTE Guid[24]; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v36[2]; // [rsp+D8h] [rbp-40h] BYREF

  v27[1] = a1;
  v32[3] = Irp;
  v33 = Irp;
  v4 = 0;
  v26 = 0;
  v27[0] = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  *(_OWORD *)v36 = 0LL;
  v5 = (_DWORD *)(a1 + 12);
  *(_QWORD *)&DestinationString.Length = a1 + 12;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  NtfsDecodeFileObject(
    a1,
    (__int64)CurrentStackLocation->FileObject,
    (__int64)v27,
    v32,
    (__int64)&v29,
    (__int64)&v28,
    1);
  if ( Irp->RequestorMode && (!v28 || !_bittest16((const signed __int16 *)(v28 + 104), 9u)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v7 = *(_QWORD *)(v27[0] + 248);
      v8 = *(_WORD *)(v7 + 6);
      if ( v8 > 0x40u || (v8 & 1) != 0 )
      {
        v8 = 0;
      }
      v34 = v7 + 32;
      McTemplateU0ppwwdd_EtwWriteTransfer(v8 >> 1, &fsctrl_c10189, KeGetCurrentThread());
    }
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1227D9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v10 = 1189850;
    goto LABEL_14;
  }
  v12 = v27[0];
  if ( (*(_DWORD *)(v27[0] + 4) & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x1227DFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v10 = 1189856;
    goto LABEL_14;
  }
  if ( !*(_QWORD *)(v27[0] + 96) )
  {
    v9 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x1227E5u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741156, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v10 = 1189862;
    goto LABEL_14;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1227EEu);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v10 = 1189871;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  NtfsAcquireExclusiveVcb(a1, v27[0], 1);
  v13 = *(_DWORD *)(v12 + 4);
  if ( (v13 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x1227FFu);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 1189887LL);
  }
  if ( (v13 & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B7, 0x122808u);
    }
    NtfsRaiseStatusInternal(a1, 0xC00002B7, 0LL, 0LL, 1189896LL);
  }
  if ( *(int *)(v12 + 24) < 0 && Irp->RequestorMode )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B7, 0x122813u);
    }
    NtfsRaiseStatusInternal(a1, 0xC00002B7, 0LL, 0LL, 1189907LL);
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( Irp->RequestorMode )
  {
    ProbeForRead(Parameters, CurrentStackLocation->Parameters.Create.Options, 4u);
  }
  else if ( Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v4 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122825u);
    }
    v26 = -1073741592;
    v12 = v27[0];
    goto LABEL_42;
  }
  *(_OWORD *)v36 = *(_OWORD *)&CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
LABEL_42:
  NtfsInitializeUsnJournal((_LIST_ENTRY *)a1, v12, 1, 0, v36);
  v31 = *(_QWORD *)(v12 + 1896);
  v32[1] = v31;
  v28 = *(_QWORD *)(v12 + 1904);
  v32[2] = v28;
  v29 = *(_QWORD *)(v12 + 1912);
  v32[0] = v29;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseAllResources(a1);
  NtfsReleaseVcb(a1, v12);
  v15 = 0;
  *v5 |= 0x10000u;
  do
  {
    if ( (v4 == -1073741432 || v4 == -1073741608) && v15 )
    {
      NtfsReleaseVcb(a1, v12);
      v15 = 0;
    }
    if ( v4 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull((_LIST_ENTRY *)a1);
    }
    else if ( v4 != -1073741608 )
    {
      goto LABEL_52;
    }
    if ( a1 )
    {
      NtfsPreRequestProcessingExtend(a1, v4);
    }
LABEL_52:
    if ( !v15 )
    {
      NtfsAcquireExclusiveVcb(a1, v12, 1);
      v15 = 1;
    }
    v4 = NtfsFlushVolume(a1, v12, 0x20u);
    v26 = v4;
  }
  while ( v4 == -1073741432 || v4 == -1073741608 );
  **(_DWORD **)&DestinationString.Length &= ~0x10000u;
  NtfsReleaseVcb(a1, v12);
  if ( v4 >= 0 )
  {
    memset(Guid, 0, sizeof(Guid));
    v25[0] = 0;
    DestinationString = 0LL;
    CurrentProcess = IoGetCurrentProcess();
    if ( v4 == 259 || !Irp )
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        *(GUID *)&Guid[8] = *ActivityIdThread;
        *(_QWORD *)Guid = &Guid[8];
      }
      else
      {
        *(_QWORD *)Guid = 0LL;
      }
    }
    else
    {
      ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)&Guid[8]);
      v18 = &Guid[8];
      if ( ActivityIdIrp < 0 )
      {
        v18 = 0LL;
      }
      *(_QWORD *)Guid = v18;
    }
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v12 + 2160))
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v12 + 2160)) )
    {
      NtfsFillVcbVolumeGuid(a1);
    }
    NtfsRepairGetVolumeId(a1, v12, 0, (__int64)&DestinationString, v25);
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
    {
      RtlInitUnicodeString(&DestinationString, L"??");
      Length = DestinationString.Length;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    {
      v21 = Length >> 1;
      ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess);
      McTemplateK0sjqzr2iii_EtwWriteTransfer(
        v24,
        v23,
        *(const GUID **)Guid,
        ProcessImageFileName,
        v12 + 7904,
        v21,
        (__int64)DestinationString.Buffer,
        v29,
        v31,
        v28);
    }
    if ( v25[0] )
    {
      ExFreePoolWithTag(DestinationString.Buffer, 0);
    }
  }
  v9 = v26;
  if ( NtfsStatusDebugFlags
    && v26
    && v26 != 294
    && v26 - 298 > 1
    && v26 < 0xFFFFFFED
    && v26 != -1073741802
    && v26 + 2147483643 > 1
    && v26 != -1073741807
    && v26 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v26, 0x1228D6u);
  }
  NtfsExtendedCompleteRequestInternal(a1, Irp, v9, v33 != 0LL, (v9 & 0x80000000) == 0);
  return v9;
}
