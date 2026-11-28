/*
 * XREFs of NtfsCreateUsnJournal @ 0x1C0224A88
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsReleaseAllResources @ 0x1C001068C (NtfsReleaseAllResources.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1C00495A0 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateK0sjqzr2iii_EtwWriteTransfer @ 0x1C00514C0 (McTemplateK0sjqzr2iii_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015EE44 (NtfsFillVcbVolumeGuid.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     NtfsInitializeUsnJournal @ 0x1C0189260 (NtfsInitializeUsnJournal.c)
 */

__int64 __fastcall NtfsCreateUsnJournal(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // r15
  __int64 v6; // r9
  unsigned __int16 v7; // cx
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  __int64 v11; // rbx
  int v12; // eax
  __int128 *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  char v17; // r15
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  PEPROCESS CurrentProcess; // r15
  int ActivityIdIrp; // eax
  _BYTE *v23; // rcx
  _OWORD *ActivityIdThread; // rax
  USHORT Length; // cx
  int v26; // edi
  const char *ProcessImageFileName; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  _BYTE v30[3]; // [rsp+51h] [rbp-B7h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-B4h]
  __int64 v32[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-90h] BYREF
  __int64 v36; // [rsp+88h] [rbp-80h]
  _QWORD v37[3]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-60h]
  _BYTE v39[24]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v40; // [rsp+C8h] [rbp-40h] BYREF

  v32[1] = a1;
  *(_QWORD *)&DestinationString.Length = a2;
  v38 = a2;
  v4 = 0;
  v31 = 0;
  v32[0] = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v40 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)v32, v37, (__int64)&v34, (__int64)&v33, 1);
  if ( *(_BYTE *)(a2 + 64) && (!v33 || !_bittest16((const signed __int16 *)(v33 + 104), 9u)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v7 = *(_WORD *)(*(_QWORD *)(v32[0] + 248) + 6LL);
      if ( v7 > 0x40u || (v7 & 1) != 0 )
        v7 = 0;
      McTemplateU0ppwwdd_EtwWriteTransfer(v7 >> 1, &fsctrl_c10274, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12282Eu);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1189935;
    goto LABEL_14;
  }
  v11 = v32[0];
  if ( (*(_DWORD *)(v32[0] + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x122834u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1189941;
    goto LABEL_14;
  }
  if ( !*(_QWORD *)(v32[0] + 96) )
  {
    v8 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x12283Au);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1189947;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(v5 + 16) < 0x10u )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122843u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1189956;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  NtfsAcquireExclusiveVcb(a1, v32[0], 1);
  v12 = *(_DWORD *)(v11 + 4);
  if ( (v12 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x122854u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1189972LL);
  }
  if ( (v12 & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 0x12285Du);
    NtfsRaiseStatusInternal(a1, -1073741129, 0, 0, 1189981LL);
  }
  if ( *(int *)(v11 + 24) < 0 && *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 0x122868u);
    NtfsRaiseStatusInternal(a1, -1073741129, 0, 0, 1189992LL);
  }
  v13 = *(__int128 **)(v5 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v13, *(unsigned int *)(v5 + 16), 4u);
    v13 = *(__int128 **)(v5 + 32);
  }
  else if ( v13 != (__int128 *)(((unsigned __int64)v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v4 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x12287Au);
    v31 = -1073741592;
    v11 = v32[0];
    goto LABEL_51;
  }
  v40 = *v13;
LABEL_51:
  NtfsInitializeUsnJournal((_QWORD *)a1, v11, 1, 0, (__int64)&v40);
  v36 = *(_QWORD *)(v11 + 1896);
  v37[1] = v36;
  v33 = *(_QWORD *)(v11 + 1904);
  v37[2] = v33;
  v34 = *(_QWORD *)(v11 + 1912);
  v37[0] = v34;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseAllResources(a1, v14);
  NtfsReleaseVcb(v15, v11);
  v17 = 0;
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  do
  {
    if ( (v4 == -1073741432 || v4 == -1073741608) && v17 )
    {
      NtfsReleaseVcb(v16, v11);
      v17 = 0;
    }
    if ( v4 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(a1);
    }
    else if ( v4 != -1073741608 )
    {
      goto LABEL_61;
    }
    if ( a1 )
      NtfsPreRequestProcessingExtend(a1, v4);
LABEL_61:
    if ( !v17 )
    {
      NtfsAcquireExclusiveVcb(a1, v11, 1);
      v17 = 1;
    }
    v4 = NtfsFlushVolume((_DWORD *)a1, v11, 0x20u);
    v31 = v4;
  }
  while ( v4 == -1073741432 || v4 == -1073741608 );
  *(_DWORD *)(a1 + 12) &= ~0x10000u;
  NtfsReleaseVcb(v16, v11);
  if ( v4 >= 0 )
  {
    memset(v39, 0, sizeof(v39));
    v30[0] = 0;
    DestinationString = 0LL;
    CurrentProcess = IoGetCurrentProcess();
    if ( v4 == 259 || !a2 )
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v20, v19);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v39[8] = *ActivityIdThread;
        *(_QWORD *)v39 = &v39[8];
      }
      else
      {
        *(_QWORD *)v39 = 0LL;
      }
    }
    else
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, &v39[8]);
      v23 = &v39[8];
      if ( ActivityIdIrp < 0 )
        v23 = 0LL;
      *(_QWORD *)v39 = v23;
    }
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v11 + 2160))
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v11 + 2160)) )
    {
      NtfsFillVcbVolumeGuid(a1);
    }
    NtfsRepairGetVolumeId(a1, v11, 0, (__int64)&DestinationString, v30);
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
    {
      RtlInitUnicodeString(&DestinationString, L"??");
      Length = DestinationString.Length;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    {
      v26 = Length >> 1;
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
      McTemplateK0sjqzr2iii_EtwWriteTransfer(
        v29,
        v28,
        *(const GUID **)v39,
        ProcessImageFileName,
        v11 + 7888,
        v26,
        (__int64)DestinationString.Buffer,
        v34,
        v36,
        v33);
    }
    if ( v30[0] )
      ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  v8 = v31;
  if ( NtfsStatusDebugFlags
    && v31 != 294
    && v31
    && v31 - 298 > 1
    && v31 < 0xFFFFFFED
    && v31 != -1073741802
    && v31 != -1073741807
    && v31 + 2147483643 > 1
    && v31 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v31, 0x12292Bu);
  }
  LOBYTE(v18) = v38 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v8, v18, (v8 & 0x80000000) == 0);
  return v8;
}
