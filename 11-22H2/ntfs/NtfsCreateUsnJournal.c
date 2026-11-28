/*
 * XREFs of NtfsCreateUsnJournal @ 0x1C022DE74
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C0004A58 (NtfsReleaseAllResources.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1C004C254 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateK0sjqzr2iii_EtwWriteTransfer @ 0x1C0053F30 (McTemplateK0sjqzr2iii_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BFB8 (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8E0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     NtfsInitializeUsnJournal @ 0x1C01A3CC0 (NtfsInitializeUsnJournal.c)
 */

__int64 __fastcall NtfsCreateUsnJournal(__int64 a1, __int64 a2)
{
  int v4; // edi
  _DWORD *v5; // r12
  __int64 v6; // r15
  __int64 v7; // r9
  __int64 v8; // rax
  unsigned __int16 v9; // cx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v13; // rbx
  int v14; // eax
  volatile void *v15; // rcx
  char v16; // r15
  __int64 v17; // r9
  __int64 v18; // rcx
  PEPROCESS CurrentProcess; // r15
  int ActivityIdIrp; // eax
  _BYTE *v21; // rcx
  _OWORD *ActivityIdThread; // rax
  USHORT Length; // cx
  int v24; // edi
  const char *ProcessImageFileName; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  _BYTE v28[3]; // [rsp+51h] [rbp-C7h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-C4h]
  __int64 v30[2]; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+88h] [rbp-90h]
  _QWORD v35[4]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-68h]
  __int64 v37; // [rsp+B8h] [rbp-60h]
  _BYTE v38[24]; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v39[2]; // [rsp+D8h] [rbp-40h] BYREF

  v30[1] = a1;
  v35[3] = a2;
  v36 = a2;
  v4 = 0;
  v29 = 0;
  v30[0] = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  *(_OWORD *)v39 = 0LL;
  v5 = (_DWORD *)(a1 + 12);
  *(_QWORD *)&DestinationString.Length = a1 + 12;
  *(_DWORD *)(a1 + 12) |= 1u;
  v6 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)v30, v35, (__int64)&v32, (__int64)&v31, 1);
  if ( *(_BYTE *)(a2 + 64) && (!v31 || !_bittest16((const signed __int16 *)(v31 + 104), 9u)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v8 = *(_QWORD *)(v30[0] + 248);
      v9 = *(_WORD *)(v8 + 6);
      if ( v9 > 0x40u || (v9 & 1) != 0 )
        v9 = 0;
      v37 = v8 + 32;
      McTemplateU0ppwwdd_EtwWriteTransfer(v9 >> 1, &fsctrl_c10189, KeGetCurrentThread());
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1227D9u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1189850;
    goto LABEL_14;
  }
  v13 = v30[0];
  if ( (*(_DWORD *)(v30[0] + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1227DFu);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1189856;
    goto LABEL_14;
  }
  if ( !*(_QWORD *)(v30[0] + 96) )
  {
    v10 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x1227E5u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1189862;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(v6 + 16) < 0x10u )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1227EEu);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1189871;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  NtfsAcquireExclusiveVcb(a1, v30[0], 1);
  v14 = *(_DWORD *)(v13 + 4);
  if ( (v14 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x1227FFu);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1189887LL);
  }
  if ( (v14 & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 0x122808u);
    NtfsRaiseStatusInternal(a1, -1073741129, 0, 0, 1189896LL);
  }
  if ( *(int *)(v13 + 24) < 0 && *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 0x122813u);
    NtfsRaiseStatusInternal(a1, -1073741129, 0, 0, 1189907LL);
  }
  v15 = *(volatile void **)(v6 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v15, *(unsigned int *)(v6 + 16), 4u);
  }
  else if ( v15 != (volatile void *)(((unsigned __int64)v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v4 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122825u);
    v29 = -1073741592;
    v13 = v30[0];
    goto LABEL_42;
  }
  *(_OWORD *)v39 = *(_OWORD *)*(_QWORD *)(v6 + 32);
LABEL_42:
  NtfsInitializeUsnJournal(a1, v13, 1, 0, (__int64)v39);
  v34 = *(_QWORD *)(v13 + 1896);
  v35[1] = v34;
  v31 = *(_QWORD *)(v13 + 1904);
  v35[2] = v31;
  v32 = *(_QWORD *)(v13 + 1912);
  v35[0] = v32;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseAllResources(a1);
  NtfsReleaseVcb(a1, v13);
  v16 = 0;
  *v5 |= 0x10000u;
  do
  {
    if ( (v4 == -1073741432 || v4 == -1073741608) && v16 )
    {
      NtfsReleaseVcb(a1, v13);
      v16 = 0;
    }
    if ( v4 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(a1);
    }
    else if ( v4 != -1073741608 )
    {
      goto LABEL_52;
    }
    if ( a1 )
      NtfsPreRequestProcessingExtend(a1, v4);
LABEL_52:
    if ( !v16 )
    {
      NtfsAcquireExclusiveVcb(a1, v13, 1);
      v16 = 1;
    }
    v4 = NtfsFlushVolume(a1, v13, 0x20u);
    v29 = v4;
  }
  while ( v4 == -1073741432 || v4 == -1073741608 );
  **(_DWORD **)&DestinationString.Length &= ~0x10000u;
  NtfsReleaseVcb(a1, v13);
  if ( v4 >= 0 )
  {
    memset(v38, 0, sizeof(v38));
    v28[0] = 0;
    DestinationString = 0LL;
    CurrentProcess = IoGetCurrentProcess();
    if ( v4 == 259 || !a2 )
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v18);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v38[8] = *ActivityIdThread;
        *(_QWORD *)v38 = &v38[8];
      }
      else
      {
        *(_QWORD *)v38 = 0LL;
      }
    }
    else
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, &v38[8]);
      v21 = &v38[8];
      if ( ActivityIdIrp < 0 )
        v21 = 0LL;
      *(_QWORD *)v38 = v21;
    }
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v13 + 2160))
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v13 + 2160)) )
    {
      NtfsFillVcbVolumeGuid(a1);
    }
    NtfsRepairGetVolumeId(a1, v13, 0, (__int64)&DestinationString, v28);
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
    {
      RtlInitUnicodeString(&DestinationString, L"??");
      Length = DestinationString.Length;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    {
      v24 = Length >> 1;
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
      McTemplateK0sjqzr2iii_EtwWriteTransfer(
        v27,
        v26,
        *(const GUID **)v38,
        ProcessImageFileName,
        v13 + 7904,
        v24,
        (__int64)DestinationString.Buffer,
        v32,
        v34,
        v31);
    }
    if ( v28[0] )
      ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  v10 = v29;
  if ( NtfsStatusDebugFlags
    && v29
    && v29 != 294
    && v29 - 298 > 1
    && v29 < 0xFFFFFFED
    && v29 != -1073741802
    && v29 + 2147483643 > 1
    && v29 != -1073741807
    && v29 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v29, 0x1228D6u);
  }
  LOBYTE(v17) = v36 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v10, v17, (v10 & 0x80000000) == 0);
  return v10;
}
