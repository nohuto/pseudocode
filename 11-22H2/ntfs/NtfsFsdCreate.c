/*
 * XREFs of NtfsFsdCreate @ 0x1C00D9EB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x1C000A800 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00DAB50 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsCheckShareAccess @ 0x1C00E1BD0 (NtfsCheckShareAccess.c)
 *     NtfsRemoveShareAccess @ 0x1C01364E0 (NtfsRemoveShareAccess.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E5C (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C01664B0 (NtfsCommonCreateOnNewStack.c)
 *     NtfsWaitForCreateEvent @ 0x1C016716C (NtfsWaitForCreateEvent.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C016B124 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     NtfsPostCreateOnNewStack @ 0x1C0218594 (NtfsPostCreateOnNewStack.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C021866C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsSetupPagingFileEncryption @ 0x1C0218F7C (NtfsSetupPagingFileEncryption.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, __int64 a2)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v4; // rdi
  signed int v5; // eax
  __int64 v6; // r9
  int v7; // esi
  int v8; // r12d
  __int64 v9; // rdx
  LARGE_INTEGER *v10; // rdi
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 *v16; // r15
  PIRP TopLevelIrp; // rax
  int v18; // ecx
  __int64 v19; // rdx
  signed int v20; // r13d
  __int64 v21; // r15
  unsigned int v22; // r15d
  unsigned int v23; // edi
  __int64 v25; // r15
  int v26; // r12d
  __int64 v27; // r13
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r15
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  int v34; // r9d
  struct _ERESOURCE *v35; // rcx
  char v36; // [rsp+50h] [rbp-228h]
  int v37; // [rsp+54h] [rbp-224h]
  unsigned int v38; // [rsp+54h] [rbp-224h]
  LARGE_INTEGER *v39; // [rsp+58h] [rbp-220h] BYREF
  __int64 v40; // [rsp+60h] [rbp-218h] BYREF
  __int64 *v41; // [rsp+68h] [rbp-210h]
  unsigned __int64 HighLimit; // [rsp+70h] [rbp-208h] BYREF
  unsigned __int64 LowLimit; // [rsp+78h] [rbp-200h] BYREF
  unsigned __int64 v44; // [rsp+80h] [rbp-1F8h] BYREF
  unsigned __int64 v45; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v46; // [rsp+90h] [rbp-1E8h]
  __int64 v47; // [rsp+98h] [rbp-1E0h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-1D8h] BYREF
  ULONG_PTR v49; // [rsp+A8h] [rbp-1D0h]
  _QWORD Event[4]; // [rsp+B0h] [rbp-1C8h] BYREF
  _QWORD v51[4]; // [rsp+D0h] [rbp-1A8h] BYREF
  int v52; // [rsp+F0h] [rbp-188h]
  int v53; // [rsp+F4h] [rbp-184h]
  __int64 v54; // [rsp+F8h] [rbp-180h]
  __int64 v55; // [rsp+100h] [rbp-178h]
  _QWORD *v56; // [rsp+108h] [rbp-170h]
  _QWORD v57[31]; // [rsp+110h] [rbp-168h] BYREF
  __int64 v58; // [rsp+208h] [rbp-70h] BYREF
  _BYTE v59[32]; // [rsp+210h] [rbp-68h] BYREF
  __int64 v60; // [rsp+230h] [rbp-48h]
  char v62; // [rsp+280h] [rbp+8h]
  char v63; // [rsp+290h] [rbp+18h]
  __int64 v64; // [rsp+298h] [rbp+20h]
  __int64 v65; // [rsp+298h] [rbp+20h]

  memset(v59, 0, sizeof(v59));
  v60 = 0LL;
  v39 = 0LL;
  memset(Event, 0, sizeof(Event));
  v63 = 0;
  v36 = 0;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    VcbFromIrp = NtfsGetVcbFromIrp(a2);
    v4 = NtfsInitializeTopLevelIrp((__int64)v59, 0, VcbFromIrp);
    v49 = v4;
    IoIsOperationSynchronous((PIRP)a2);
    v5 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (__int64 *)&v39);
    v7 = v5;
    v37 = v5;
    if ( v5 < 0 )
    {
      v23 = v5;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v5 < 0xFFFFFFED
        && v5 != -1073741802
        && v5 != -1073741807
        && (unsigned int)(v5 + 2147483643) > 1
        && v5 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v5, 0xA0588u);
      }
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v37, v6, 0);
      return v23;
    }
    KeEnterCriticalRegion();
    v8 = 1;
    LODWORD(v40) = 1;
    v9 = v4;
    v10 = v39;
    NtfsUpdateIrpContextWithTopLevel((__int64)v39, v9);
    if ( *(_BYTE *)(v10[12].QuadPart + 10560) )
    {
      v10[61] = KeQueryPerformanceCounter(0LL);
      v10[62].LowPart = 27;
    }
    KeInitializeEvent((PRKEVENT)&Event[1], NotificationEvent, 0);
    while ( 1 )
    {
      memset(v57, 0, 0xF0uLL);
      v41 = (__int64 *)(a2 + 184);
      v57[22] = *(_QWORD *)(a2 + 184);
      if ( v7 == -1073741432 )
        NtfsCheckpointForLogFileFull(v10);
      if ( v10 )
        NtfsPreRequestProcessingExtend((__int64)v10, v7);
      v57[7] = Event;
      v11 = v10[1].HighPart | 0x10002;
      v10[1].HighPart = v11;
      if ( (v11 & 0x200) != 0 )
      {
        v7 = NtfsCommonVolumeOpen(v10, a2);
        v38 = v7;
      }
      else
      {
        TxfMarshalTransactionForCreate(v10, v57);
        if ( (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 2LL) & 0x10) != 0 )
          v36 = 1;
        HighLimit = 0LL;
        LowLimit = 0LL;
        IoGetStackLimits(&LowLimit, &HighLimit);
        if ( (unsigned __int64)&HighLimit - LowLimit <= 0x4800 )
          v12 = NtfsCommonCreateOnNewStack(v10, a2, v57);
        else
          v12 = NtfsCommonCreate((_DWORD)v10);
        v38 = v12;
        v7 = v12;
        if ( v12 == 871 )
        {
          v10->HighPart |= 0x400u;
          v10 = v39;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v39, v12, 0xA05FBu);
          NtfsExtendedCompleteRequestInternal((__int64)v10, 0LL, 871, 0LL, 1);
          NtfsWaitForOplockCompletionEvent(v14, a2, v15, v57[7] + 8LL);
          *(_BYTE *)(v57[22] + 3LL) &= ~1u;
          v7 = 871;
        }
      }
      if ( v7 != -1073741608 && v7 != -1073741432 && v7 != 871 )
        break;
      if ( v57[23] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v57[23]);
        v57[23] = 0LL;
      }
    }
    if ( v7 == 259 )
    {
      NtfsWaitForCreateEvent((PIRP)a2);
      v7 = *(_DWORD *)(a2 + 48);
      v38 = v7;
      v16 = v41;
      v57[22] = *v41;
      *(_BYTE *)(v57[22] + 3LL) &= ~1u;
    }
    else
    {
      v16 = v41;
    }
    if ( qword_1C00A8230 )
    {
      if ( (v10[1].HighPart & 0x100000) != 0 )
      {
        TopLevelIrp = IoGetTopLevelIrp();
        *((_QWORD *)TopLevelIrp + 4) = 0LL;
        if ( !*((_BYTE *)TopLevelIrp + 2) )
        {
          *((_DWORD *)TopLevelIrp + 1) = 0;
          IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
        }
        v10[1].HighPart &= ~0x100000u;
      }
      KeLeaveCriticalRegion();
      v19 = *v16;
      v57[22] = *v16;
      if ( v57[21] )
      {
        v40 = 0LL;
        v48 = 0LL;
        v47 = 0LL;
        v25 = 0LL;
        v64 = 0LL;
        v26 = 0;
        NtfsDecodeFileObject((__int64)v10, *(_QWORD *)(v19 + 48), (__int64)&v40, &v58, (__int64)&v48, (__int64)&v47, 0);
        v27 = v40;
        if ( v40 )
        {
          v25 = *(_QWORD *)(v40 + 224);
          v64 = v25;
          v26 = (*(unsigned __int8 *)(v40 + 24) >> 4) & 1;
        }
        v44 = 0LL;
        v45 = 0LL;
        IoGetStackLimits(&v45, &v44);
        if ( (unsigned __int64)&v44 - v45 > 0x4800 )
        {
          v28 = v25;
          v21 = a1;
          v20 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int, __int64, __int64, _QWORD *))qword_1C00A8230)(
                  a1,
                  v28,
                  a2,
                  *(_QWORD *)(v57[22] + 48LL),
                  v7,
                  v26,
                  v27 + 7952,
                  v27 + 24,
                  &v57[21]);
        }
        else
        {
          v21 = a1;
          v51[0] = a1;
          v51[1] = v64;
          v51[2] = a2;
          v51[3] = *(_QWORD *)(v57[22] + 48LL);
          v52 = v7;
          v53 = v26;
          v54 = v27 + 7952;
          v55 = v27 + 24;
          v56 = &v57[21];
          v20 = NtfsPostCreateOnNewStack(v10, a2, v51);
        }
      }
      else
      {
        v20 = v7;
        v21 = a1;
      }
      if ( v36 && (dword_1C00A81B8 & 0x2000) != 0 && v7 >= 0 && v7 != 260 )
      {
        NtfsSetupPagingFileEncryption(v18, v10[12].QuadPart, v57[13], a2, v21);
        v63 = 1;
      }
      if ( v20 == -1073741790
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v57[22] + 8LL) + 8LL) + 24LL) & 0x2000000) != 0
        && *(_QWORD *)(a2 + 56) == 1LL )
      {
        v29 = *(_QWORD *)(v57[22] + 48LL);
        v30 = *(_QWORD *)(v29 + 24);
        v31 = *(_QWORD *)(v29 + 32);
        v46 = v31;
        v62 = *(_BYTE *)(v29 + 76);
        v65 = 0LL;
        if ( v30 && v31 )
          v65 = *(_QWORD *)(v31 + 72);
        v20 = 0;
        KeEnterCriticalRegion();
        if ( v30 )
        {
          NtfsAcquireResourceExclusive(v32, v30, 1u);
          if ( (v57[19] & 0x4000000000LL) != 0 )
          {
            v33 = 1LL;
          }
          else
          {
            v33 = 0LL;
            if ( *(_BYTE *)(v46 + 88) == 4 )
              v33 = 2LL;
          }
          NtfsRemoveShareAccess(*(_QWORD *)(v57[22] + 48LL), v33, v30, v65);
        }
        *(_BYTE *)(*(_QWORD *)(v57[22] + 48LL) + 74LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v57[22] + 48LL) + 75LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v57[22] + 48LL) + 76LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v57[22] + 48LL) + 77LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v57[22] + 48LL) + 78LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v57[22] + 48LL) + 79LL) = 0;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v57[22] + 8LL) + 8LL) + 20LL) &= 0xFFFFFFD8;
        if ( v30 )
        {
          if ( v62 )
          {
            if ( (v57[19] & 0x4000000000LL) != 0 )
            {
              v34 = 1;
            }
            else
            {
              v34 = 0;
              if ( *(_BYTE *)(v46 + 88) == 4 )
                v34 = 2;
            }
            v20 = NtfsCheckShareAccess(
                    0x10000,
                    *(unsigned __int16 *)(v57[22] + 26LL),
                    *(_QWORD *)(v57[22] + 48LL),
                    v34,
                    v30,
                    v65,
                    1);
          }
          if ( *(_WORD *)v30 == 1794 )
            v35 = (struct _ERESOURCE *)(*(_QWORD *)(v30 + 104) + 64LL);
          else
            v35 = *(struct _ERESOURCE **)(v30 + 8);
          ExReleaseResourceLite(v35);
        }
        KeLeaveCriticalRegion();
      }
      v8 = 0;
    }
    else
    {
      v20 = 0;
    }
    v10[1].HighPart &= ~0x40u;
    if ( v7 >= 0 && v20 < 0 )
    {
      v22 = 1;
    }
    else
    {
      v22 = 0;
      if ( (v57[20] & 5) == 0 )
      {
LABEL_39:
        if ( v22 )
        {
          if ( NtfsStatusDebugFlags
            && v20 != 294
            && v20
            && (unsigned int)(v20 - 298) > 1
            && (unsigned int)v20 < 0xFFFFFFED
            && v20 != -1073741608
            && v20 != -1073741802
            && v20 != -1073741807
            && (unsigned int)(v20 + 2147483643) > 1
            && v20 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v20, 0xA07ABu);
          }
          v7 = v20;
          v38 = v20;
          v10 = v39;
        }
        if ( v7 >= 0 && v63 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10[12].QuadPart + 6696));
          v10 = v39;
        }
        v10[1].HighPart &= ~0x10000u;
        v23 = v38;
        if ( NtfsStatusDebugFlags
          && v38
          && v38 != 294
          && v38 - 298 > 1
          && v38 < 0xFFFFFFED
          && v38 != -1073741608
          && v38 != -1073741802
          && v38 != -1073741807
          && v38 + 2147483643 > 1
          && v38 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v39, v38, 0xA07CCu);
        }
        LOBYTE(v13) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v39, (_IRP *)a2, v38, v13, (v38 & 0x80000000) == 0);
        if ( v57[23] )
        {
          ObDereferenceObjectDeferDelete((PVOID)v57[23]);
          v57[23] = 0LL;
        }
        if ( v8 )
          KeLeaveCriticalRegion();
        return v23;
      }
    }
    if ( !v8 )
    {
      KeEnterCriticalRegion();
      v8 = 1;
    }
    NtfsUpdateIrpContextWithTopLevel((__int64)v10, v49);
    if ( v7 >= 0 && v7 != 260 )
      NtfsPostProcessEncryptedCreate(v10, *(_QWORD *)(*v41 + 48), LODWORD(v57[20]), v22);
    goto LABEL_39;
  }
  *(_DWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = 1LL;
  IofCompleteRequest((PIRP)a2, 1);
  return 0LL;
}
