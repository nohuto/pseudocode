/*
 * XREFs of NtfsIoPerfLogFileObjectInfo @ 0x1C026F220
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     RtlUnicodeStringPrintf @ 0x1C003DB18 (RtlUnicodeStringPrintf.c)
 *     McTemplateK0jqzr1tqsqzr6iiqqxxqdjqzr17qzr19qzr21qzr23qqzr26_EtwWriteTransfer @ 0x1C0060100 (McTemplateK0jqzr1tqsqzr6iiqqxxqdjqzr17qzr19qzr21qzr23qqzr26_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1txqsqzr7iihzqxxxqjqzr19qzr21qzr23qzr25qqzr28_EtwWriteTransfer @ 0x1C006041C (McTemplateK0jqzr1txqsqzr7iihzqxxxqjqzr19qzr21qzr23qzr25qqzr28_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1txqsqzr7iihzxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer @ 0x1C00607A8 (McTemplateK0jqzr1txqsqzr7iihzxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 *     NtfsMessageText @ 0x1C01A9618 (NtfsMessageText.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C0213664 (NtfsBuildPathNameForEventLog.c)
 *     FsLibIoFailureAddTableEntry @ 0x1C02AD834 (FsLibIoFailureAddTableEntry.c)
 */

void __fastcall NtfsIoPerfLogFileObjectInfo(__int64 a1)
{
  const char *ProcessImageFileName; // r14
  __int64 v3; // r15
  ULONG_PTR v4; // rax
  _QWORD *v5; // rdi
  void *v6; // rcx
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // rdx
  char v11; // cl
  __int64 v12; // rdi
  int v13; // eax
  int v14; // edi
  unsigned __int16 v15; // r14
  int v16; // ecx
  __int64 v17; // r8
  int v18; // esi
  __int64 v19; // r8
  volatile signed __int32 *v20; // rdi
  int v21; // r13d
  __int64 v22; // r8
  __int64 v23; // r8
  int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // r8
  int SourceString; // [rsp+20h] [rbp-288h]
  int SourceStringa; // [rsp+20h] [rbp-288h]
  int v29; // [rsp+58h] [rbp-250h]
  int v30; // [rsp+60h] [rbp-248h]
  __int16 v31; // [rsp+110h] [rbp-198h] BYREF
  unsigned __int16 v32; // [rsp+112h] [rbp-196h]
  volatile signed __int32 *v33; // [rsp+118h] [rbp-190h]
  int v34; // [rsp+120h] [rbp-188h]
  _UNICODE_STRING StringIn; // [rsp+128h] [rbp-180h] BYREF
  unsigned __int16 v36; // [rsp+13Ch] [rbp-16Ch]
  int v37; // [rsp+140h] [rbp-168h]
  __int64 v38; // [rsp+148h] [rbp-160h]
  __int64 v39; // [rsp+150h] [rbp-158h]
  __int64 v40; // [rsp+158h] [rbp-150h]
  const char *v41; // [rsp+160h] [rbp-148h]
  void *v42; // [rsp+168h] [rbp-140h]
  PVOID P[2]; // [rsp+170h] [rbp-138h] BYREF
  int v44; // [rsp+180h] [rbp-128h]
  int v45; // [rsp+184h] [rbp-124h]
  __int64 v46; // [rsp+188h] [rbp-120h]
  __int64 v47; // [rsp+190h] [rbp-118h]
  PEPROCESS Process; // [rsp+198h] [rbp-110h] BYREF
  __int64 v49; // [rsp+1A0h] [rbp-108h]
  PVOID Object; // [rsp+1A8h] [rbp-100h]
  _QWORD *v51; // [rsp+1B0h] [rbp-F8h]
  void *v52; // [rsp+1B8h] [rbp-F0h]
  __int64 v53; // [rsp+1C0h] [rbp-E8h]
  __int64 v54; // [rsp+1C8h] [rbp-E0h]
  __int64 v55; // [rsp+1D0h] [rbp-D8h]
  __int64 v56; // [rsp+1D8h] [rbp-D0h]
  __int64 v57; // [rsp+1E0h] [rbp-C8h]
  __int64 v58; // [rsp+1E8h] [rbp-C0h]
  __int64 v59; // [rsp+1F0h] [rbp-B8h]
  _STRING DestinationString; // [rsp+1F8h] [rbp-B0h] BYREF
  __int64 v61; // [rsp+208h] [rbp-A0h]
  __int64 v62; // [rsp+210h] [rbp-98h]
  _OWORD v63[2]; // [rsp+220h] [rbp-88h] BYREF
  __int64 v64; // [rsp+240h] [rbp-68h]
  int v65[4]; // [rsp+248h] [rbp-60h] BYREF
  char v66; // [rsp+258h] [rbp-50h] BYREF

  v49 = a1;
  v38 = a1;
  memset(v63, 0, sizeof(v63));
  v64 = 0LL;
  *(_OWORD *)P = 0LL;
  v31 = 0;
  Process = 0LL;
  ProcessImageFileName = byte_1C0075610;
  v41 = byte_1C0075610;
  *(_OWORD *)v65 = 0LL;
  DestinationString = 0LL;
  *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
  v3 = *(_QWORD *)(a1 + 96);
  v33 = (volatile signed __int32 *)v3;
  v59 = v3;
  v57 = v3;
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  NtfsMessageText(0x1F00u);
  v4 = NtfsInitializeTopLevelIrp((__int64)v63, 1, v3);
  NtfsUpdateIrpContextWithTopLevel(a1, v4);
  v5 = *(_QWORD **)(a1 + 104);
  Object = v5;
  v51 = v5;
  v6 = *(void **)(a1 + 624);
  v42 = v6;
  v52 = v6;
  v34 = *(_DWORD *)(a1 + 632);
  v44 = v34;
  v40 = *(_QWORD *)(a1 + 568);
  v55 = v40;
  v37 = *(_DWORD *)(a1 + 592);
  v45 = v37;
  v46 = *(_QWORD *)(a1 + 576);
  v54 = v46;
  v32 = *(_WORD *)(a1 + 600);
  v36 = v32;
  v7 = *(_QWORD *)(a1 + 584);
  v47 = v7;
  v53 = v7;
  v8 = *(_QWORD *)(a1 + 608);
  v39 = v8;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_DWORD *)(a1 + 632) = 0;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 608) = 0LL;
  if ( PsLookupProcessByProcessId(v6, &Process) >= 0 )
  {
    ProcessImageFileName = (const char *)PsGetProcessImageFileName(Process);
    v41 = ProcessImageFileName;
  }
  KeEnterCriticalRegion();
  RtlInitAnsiString(&DestinationString, ProcessImageFileName);
  if ( v5
    && (v9 = v5[3]) != 0
    && (v58 = v5[3], v10 = *(_QWORD *)(v9 + 176), v8 = *(_QWORD *)(v10 + 8), v39 = v8, v56 = v8, v7 > 0) )
  {
    NtfsAcquireSharedFcb(a1, v10, v9, 0);
    v11 = *(_BYTE *)(v3 + 488);
    v61 = v40 >> v11;
    v12 = ((v7 + v40 + *(unsigned int *)(v3 + 480)) >> v11) - (v40 >> v11);
    v62 = v12;
    if ( v9 == *(_QWORD *)(v3 + 192) )
    {
      *(_QWORD *)v65 = v40 >> v11;
    }
    else
    {
      v13 = *(_DWORD *)(v9 + 496);
      if ( (v13 & 0x10000) == 0
        && (v13 & 0x1000000) == 0
        && (v13 & 0x40) == 0
        && (*(_DWORD *)(v9 + 192) & 8) == 0
        && !(unsigned __int8)NtfsLookupAllocation(a1, v9, v40 >> v11, (LONGLONG *)v65, (LONGLONG *)&v65[2]) )
      {
        *(_OWORD *)v65 = 0LL;
      }
      if ( *(__int64 *)&v65[2] < v12 )
        v12 = *(_QWORD *)&v65[2];
    }
    *(_QWORD *)&v65[2] = v12;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 176), 0);
    v14 = v34;
    v15 = v32;
  }
  else
  {
    v14 = v34;
    v15 = v32;
  }
  StringIn.Buffer = (PWCH)&v66;
  *(_DWORD *)&StringIn.Length = 0x200000;
  if ( RtlUnicodeStringPrintf(&StringIn, L"%016I64X", v8) < 0 )
    StringIn.Length = 0;
  v16 = v57 + 9544;
  if ( v37 == 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 10664));
    if ( (int)FsLibIoFailureAddTableEntry(v16, 0, (int)v65, v14, &DestinationString, &StringIn) < 0 )
      goto LABEL_41;
    NtfsRepairGetVolumeId(0LL, v3, 1, (__int64)P, &v31);
    if ( a1 )
      NtfsBuildPathNameForEventLog(a1, v8, v17, 0, SourceString, &StringIn, (_BYTE *)&v31 + 1);
    if ( v7 > 0 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40) != 0 )
      {
        v18 = *(_DWORD *)(v3 + 6740);
        if ( (unsigned int)(v18 - 1) > 0x12 )
          LOBYTE(v18) = 0;
        v19 = *(unsigned __int16 *)(v3 + 6776) >> 1;
        v20 = v33;
        McTemplateK0jqzr1txqsqzr7iihzqxxxqjqzr19qzr21qzr23qzr25qqzr28_EtwWriteTransfer(
          *(_QWORD *)(IoPerfGlobalContext + 48LL * v15 + 24),
          v32,
          v19,
          (__int64)(v33 + 1976),
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          BYTE1(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v33 + 31) + 16LL) + 48LL)) & 1,
          *(_QWORD *)(IoPerfGlobalContext + 48LL * v15 + 24),
          (char)v42,
          v41,
          StringIn.Length >> 1,
          (__int64)StringIn.Buffer,
          v30,
          v39,
          v32,
          NtfsIoTypeStringMap[v32],
          v47,
          v40,
          v46,
          v65[0],
          v65[2],
          v3 + 7888,
          *(unsigned __int16 *)(v3 + 6744) >> 1,
          *((_QWORD *)v33 + 844),
          *(unsigned __int16 *)(v3 + 6760) >> 1,
          *((_QWORD *)v33 + 846),
          v19,
          *((_QWORD *)v33 + 848),
          *(unsigned __int16 *)(v3 + 6792) >> 1,
          *((_QWORD *)v33 + 850),
          v18,
          *(unsigned __int16 *)(v3 + 6808) >> 1,
          *((_QWORD *)v33 + 852));
        goto LABEL_42;
      }
LABEL_41:
      v20 = v33;
      goto LABEL_42;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40) == 0 )
      goto LABEL_41;
    v21 = *(_DWORD *)(v3 + 6740);
    if ( (unsigned int)(v21 - 1) > 0x12 )
      LOBYTE(v21) = 0;
    v22 = *(unsigned __int16 *)(v3 + 6776) >> 1;
    v20 = v33;
    McTemplateK0jqzr1txqsqzr7iihzxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer(
      *(_QWORD *)(IoPerfGlobalContext + 48LL * v15 + 24),
      v32,
      v22,
      (__int64)(v33 + 1976),
      LOWORD(P[0]) >> 1,
      (__int64)P[1],
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 248) + 16LL) + 48LL)) & 1,
      *(_QWORD *)(IoPerfGlobalContext + 48LL * v15 + 24),
      (char)v42,
      v41,
      StringIn.Length >> 1,
      (__int64)StringIn.Buffer,
      v30,
      v39,
      v32,
      NtfsIoTypeStringMap[v32],
      v46,
      v3 + 7888,
      *(unsigned __int16 *)(v3 + 6744) >> 1,
      *((_QWORD *)v33 + 844),
      *(unsigned __int16 *)(v3 + 6760) >> 1,
      *((_QWORD *)v33 + 846),
      v22,
      *((_QWORD *)v33 + 848),
      *(unsigned __int16 *)(v3 + 6792) >> 1,
      *((_QWORD *)v33 + 850),
      v21,
      *(unsigned __int16 *)(v3 + 6808) >> 1,
      *((_QWORD *)v33 + 852));
  }
  else
  {
    if ( (int)FsLibIoFailureAddTableEntry(
                v16,
                (unsigned int)(v15 != 3) + 1,
                (int)v65,
                v14,
                &DestinationString,
                &StringIn) < 0 )
      goto LABEL_41;
    NtfsRepairGetVolumeId(0LL, v3, 1, (__int64)P, &v31);
    if ( a1 )
      NtfsBuildPathNameForEventLog(a1, v8, v23, 0, SourceStringa, &StringIn, (_BYTE *)&v31 + 1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10) == 0 )
      goto LABEL_41;
    v24 = *(_DWORD *)(v3 + 6740);
    if ( (unsigned int)(v24 - 1) > 0x12 )
      LOBYTE(v24) = 0;
    v25 = *(unsigned __int16 *)(v3 + 6792) >> 1;
    v26 = *(unsigned __int16 *)(v3 + 6776) >> 1;
    v20 = v33;
    McTemplateK0jqzr1tqsqzr6iiqqxxqdjqzr17qzr19qzr21qzr23qqzr26_EtwWriteTransfer(
      LOWORD(P[0]) >> 1,
      v25,
      v26,
      (__int64)(v33 + 1976),
      LOWORD(P[0]) >> 1,
      (__int64)P[1],
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 248) + 16LL) + 48LL)) & 1,
      (char)v42,
      v41,
      StringIn.Length >> 1,
      (__int64)StringIn.Buffer,
      v29,
      v8,
      v15,
      v47,
      v40,
      v65[0],
      v65[2],
      v34,
      v3 + 7888,
      *(unsigned __int16 *)(v3 + 6744) >> 1,
      *((_QWORD *)v33 + 844),
      *(unsigned __int16 *)(v3 + 6760) >> 1,
      *((_QWORD *)v33 + 846),
      v26,
      *((_QWORD *)v33 + 848),
      v25,
      *((_QWORD *)v33 + 850),
      v24,
      *(unsigned __int16 *)(v3 + 6808) >> 1,
      *((_QWORD *)v33 + 852));
  }
LABEL_42:
  if ( (_BYTE)v31 )
    ExFreePoolWithTag(P[1], 0);
  if ( HIBYTE(v31) )
    ExFreePoolWithTag(StringIn.Buffer, 0);
  if ( Process )
    ObfDereferenceObject(Process);
  NtfsExtendedCompleteRequestInternal(v49, 0LL, 0, 0LL, 1);
  if ( Object )
    ObfDereferenceObject(Object);
  _InterlockedDecrement(v20 + 71);
  _InterlockedDecrement(&dword_1C00ACEF0);
  KeLeaveCriticalRegion();
}
