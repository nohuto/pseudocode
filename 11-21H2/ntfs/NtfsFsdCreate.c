/*
 * XREFs of NtfsFsdCreate @ 0x1C00F5C60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C000B1D0 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00CB688 (NtfsWaitForOplockCompletionEvent.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00F6910 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsRemoveShareAccess @ 0x1C012A020 (NtfsRemoveShareAccess.c)
 *     NtfsCheckShareAccess @ 0x1C014D0A4 (NtfsCheckShareAccess.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C0150000 (NtfsCommonCreateOnNewStack.c)
 *     NtfsCommonVolumeOpen @ 0x1C015022C (NtfsCommonVolumeOpen.c)
 *     NtfsWaitForCreateEvent @ 0x1C0154D1C (NtfsWaitForCreateEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     NtfsPostCreateOnNewStack @ 0x1C020EFB4 (NtfsPostCreateOnNewStack.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C020F08C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsSetupPagingFileEncryption @ 0x1C020F9C0 (NtfsSetupPagingFileEncryption.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, __int64 a2)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v5; // rdi
  signed int v6; // eax
  __int64 v7; // r9
  int v8; // esi
  __int64 v9; // rdx
  LARGE_INTEGER *v10; // rdi
  unsigned int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  PIRP TopLevelIrp; // rax
  int v16; // ecx
  __int64 v17; // rdx
  signed int v18; // r13d
  int v19; // eax
  LONG *p_HighPart; // r15
  unsigned int v21; // r12d
  unsigned int v22; // edi
  int v24; // r12d
  __int64 v25; // r13
  __int64 v26; // rax
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  int v31; // r9d
  struct _ERESOURCE *v32; // rcx
  __int64 v33; // [rsp+20h] [rbp-258h]
  char v34; // [rsp+50h] [rbp-228h]
  int v35; // [rsp+54h] [rbp-224h]
  unsigned int v36; // [rsp+54h] [rbp-224h]
  int v37[2]; // [rsp+58h] [rbp-220h] BYREF
  __int64 v38; // [rsp+60h] [rbp-218h]
  __int64 v39; // [rsp+68h] [rbp-210h] BYREF
  unsigned __int64 HighLimit; // [rsp+70h] [rbp-208h] BYREF
  unsigned __int64 LowLimit; // [rsp+78h] [rbp-200h] BYREF
  unsigned __int64 v42; // [rsp+80h] [rbp-1F8h] BYREF
  unsigned __int64 v43; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v44; // [rsp+90h] [rbp-1E8h] BYREF
  __int64 v45; // [rsp+98h] [rbp-1E0h] BYREF
  ULONG_PTR v46; // [rsp+A0h] [rbp-1D8h]
  _QWORD Event[5]; // [rsp+A8h] [rbp-1D0h] BYREF
  _QWORD v48[4]; // [rsp+D0h] [rbp-1A8h] BYREF
  int v49; // [rsp+F0h] [rbp-188h]
  int v50; // [rsp+F4h] [rbp-184h]
  __int64 v51; // [rsp+F8h] [rbp-180h]
  __int64 v52; // [rsp+100h] [rbp-178h]
  _QWORD *v53; // [rsp+108h] [rbp-170h]
  _QWORD v54[31]; // [rsp+110h] [rbp-168h] BYREF
  __int64 v55; // [rsp+208h] [rbp-70h] BYREF
  _BYTE v56[32]; // [rsp+210h] [rbp-68h] BYREF
  __int64 v57; // [rsp+230h] [rbp-48h]
  __int64 v58; // [rsp+280h] [rbp+8h]
  char v59; // [rsp+280h] [rbp+8h]
  char v60; // [rsp+290h] [rbp+18h]
  __int64 v61; // [rsp+298h] [rbp+20h]

  memset(v56, 0, sizeof(v56));
  v57 = 0LL;
  *(_QWORD *)v37 = 0LL;
  memset(Event, 0, 32);
  v60 = 0;
  v34 = 0;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    VcbFromIrp = NtfsGetVcbFromIrp(a2);
    v5 = NtfsInitializeTopLevelIrp((__int64)v56, 0, VcbFromIrp);
    v46 = v5;
    IoIsOperationSynchronous((PIRP)a2);
    v6 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (unsigned __int64 *)v37);
    v8 = v6;
    v35 = v6;
    if ( v6 < 0 )
    {
      v22 = v6;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v6 < 0xFFFFFFED
        && v6 != -1073741802
        && v6 != -1073741807
        && (unsigned int)(v6 + 2147483643) > 1
        && v6 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v6, 0xA05B0u);
      }
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, a2, v35, v7, 0);
      return v22;
    }
    KeEnterCriticalRegion();
    LODWORD(v38) = 1;
    LODWORD(v39) = 1;
    v9 = v5;
    v10 = *(LARGE_INTEGER **)v37;
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v37, v9);
    if ( *(_BYTE *)(v10[12].QuadPart + 10368) )
    {
      v10[60] = KeQueryPerformanceCounter(0LL);
      v10[61].LowPart = 27;
    }
    KeInitializeEvent((PRKEVENT)&Event[1], NotificationEvent, 0);
    while ( 1 )
    {
      memset(v54, 0, 0xF0uLL);
      v54[22] = *(_QWORD *)(a2 + 184);
      if ( v8 == -1073741432 )
        NtfsCheckpointForLogFileFull(v10);
      if ( v10 )
        NtfsPreRequestProcessingExtend((__int64)v10, v8);
      v54[7] = Event;
      v10[1].HighPart |= 0x10002u;
      if ( (v10[1].HighPart & 0x200) != 0 )
      {
        v8 = NtfsCommonVolumeOpen(v10, a2);
        v36 = v8;
      }
      else
      {
        TxfMarshalTransactionForCreate(v10, v54);
        if ( (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 2LL) & 0x10) != 0 )
          v34 = 1;
        HighLimit = 0LL;
        LowLimit = 0LL;
        IoGetStackLimits(&LowLimit, &HighLimit);
        if ( (unsigned __int64)&HighLimit - LowLimit <= 0x4800 )
          v11 = NtfsCommonCreateOnNewStack(v10, a2, v54);
        else
          v11 = NtfsCommonCreate((int)v10);
        v36 = v11;
        v8 = v11;
        if ( v11 == 871 )
        {
          v10->HighPart |= 0x400u;
          v10 = *(LARGE_INTEGER **)v37;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(__int64 *)v37, v11, 0xA0623u);
          NtfsExtendedCompleteRequestInternal((__int64)v10, 0LL, 871, 0LL, 1);
          NtfsWaitForOplockCompletionEvent(v13, (_IRP *)a2, v14, (struct _KEVENT *)(v54[7] + 8LL), v33, 1);
          *(_BYTE *)(v54[22] + 3LL) &= ~1u;
          v8 = 871;
        }
      }
      if ( v8 != -1073741608 && v8 != -1073741432 && v8 != 871 )
        break;
      if ( v54[23] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v54[23]);
        v54[23] = 0LL;
      }
    }
    if ( v8 == 259 )
    {
      NtfsWaitForCreateEvent((PIRP)a2);
      v8 = *(_DWORD *)(a2 + 48);
      v36 = v8;
      v54[22] = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v54[22] + 3LL) &= ~1u;
    }
    if ( qword_1C00A4248 )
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
      v17 = *(_QWORD *)(a2 + 184);
      v54[22] = v17;
      if ( v54[21] )
      {
        v39 = 0LL;
        v45 = 0LL;
        v44 = 0LL;
        v58 = 0LL;
        v24 = 0;
        NtfsDecodeFileObject((int)v10, *(_QWORD *)(v17 + 48), (__int64)&v39, &v55, (__int64)&v45, (__int64)&v44, 0);
        v25 = v39;
        if ( v39 )
        {
          v58 = *(_QWORD *)(v39 + 224);
          v24 = (*(unsigned __int8 *)(v39 + 24) >> 4) & 1;
        }
        v42 = 0LL;
        v43 = 0LL;
        IoGetStackLimits(&v43, &v42);
        if ( (unsigned __int64)&v42 - v43 > 0x4800 )
        {
          v18 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int, __int64, __int64, _QWORD *))qword_1C00A4248)(
                  a1,
                  v58,
                  a2,
                  *(_QWORD *)(v54[22] + 48LL),
                  v8,
                  v24,
                  v25 + 7936,
                  v25 + 24,
                  &v54[21]);
        }
        else
        {
          v48[0] = a1;
          v48[1] = v58;
          v48[2] = a2;
          v48[3] = *(_QWORD *)(v54[22] + 48LL);
          v49 = v8;
          v50 = v24;
          v51 = v25 + 7936;
          v52 = v25 + 24;
          v53 = &v54[21];
          v18 = NtfsPostCreateOnNewStack(v10, a2, v48);
        }
      }
      else
      {
        v18 = v8;
      }
      if ( v34 && (dword_1C00A41D0 & 0x2000) != 0 && v8 >= 0 && v8 != 260 )
      {
        NtfsSetupPagingFileEncryption(v16, v10[12].QuadPart, v54[13], a2, a1);
        v60 = 1;
      }
      if ( v18 == -1073741790
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54[22] + 8LL) + 8LL) + 24LL) & 0x2000000) != 0
        && *(_QWORD *)(a2 + 56) == 1LL )
      {
        v26 = *(_QWORD *)(v54[22] + 48LL);
        v27 = *(_QWORD *)(v26 + 24);
        v28 = *(_QWORD *)(v26 + 32);
        v38 = v28;
        v59 = *(_BYTE *)(v26 + 76);
        v61 = 0LL;
        if ( v27 && v28 )
          v61 = *(_QWORD *)(v28 + 72);
        v18 = 0;
        KeEnterCriticalRegion();
        if ( v27 )
        {
          NtfsAcquireResourceExclusive(v29, v27, 1u);
          if ( (v54[19] & 0x4000000000LL) != 0 )
          {
            v30 = 1LL;
          }
          else
          {
            v30 = 0LL;
            if ( *(_BYTE *)(v38 + 88) == 4 )
              v30 = 2LL;
          }
          NtfsRemoveShareAccess(*(_QWORD *)(v54[22] + 48LL), v30, v27, v61);
        }
        *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 74LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 75LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 76LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 77LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 78LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 79LL) = 0;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54[22] + 8LL) + 8LL) + 20LL) &= 0xFFFFFFD8;
        if ( v27 )
        {
          if ( v59 )
          {
            if ( (v54[19] & 0x4000000000LL) != 0 )
            {
              v31 = 1;
            }
            else
            {
              v31 = 0;
              if ( *(_BYTE *)(v38 + 88) == 4 )
                v31 = 2;
            }
            v18 = NtfsCheckShareAccess(
                    0x10000,
                    *(unsigned __int16 *)(v54[22] + 26LL),
                    *(_QWORD *)(v54[22] + 48LL),
                    v31,
                    v27,
                    v61,
                    1);
          }
          if ( *(_WORD *)v27 == 1794 )
            v32 = (struct _ERESOURCE *)(*(_QWORD *)(v27 + 104) + 64LL);
          else
            v32 = *(struct _ERESOURCE **)(v27 + 8);
          ExReleaseResourceLite(v32);
        }
        KeLeaveCriticalRegion();
      }
      v19 = 0;
      LODWORD(v38) = 0;
    }
    else
    {
      v18 = 0;
      v19 = v38;
    }
    p_HighPart = &v10[1].HighPart;
    v10[1].HighPart &= ~0x40u;
    if ( v8 >= 0 && v18 < 0 )
    {
      v21 = 1;
    }
    else
    {
      v21 = 0;
      if ( (v54[20] & 5) == 0 )
      {
LABEL_39:
        if ( v21 )
        {
          if ( NtfsStatusDebugFlags
            && v18 != 294
            && v18
            && (unsigned int)(v18 - 298) > 1
            && (unsigned int)v18 < 0xFFFFFFED
            && v18 != -1073741608
            && v18 != -1073741802
            && v18 != -1073741807
            && (unsigned int)(v18 + 2147483643) > 1
            && v18 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v18, 0xA07D3u);
          }
          v8 = v18;
          v36 = v18;
          v10 = *(LARGE_INTEGER **)v37;
        }
        if ( v8 >= 0 && v60 )
          _InterlockedIncrement((volatile signed __int32 *)(v10[12].QuadPart + 6680));
        *p_HighPart &= ~0x10000u;
        v22 = v36;
        if ( NtfsStatusDebugFlags
          && v36
          && v36 != 294
          && v36 - 298 > 1
          && v36 < 0xFFFFFFED
          && v36 != -1073741608
          && v36 != -1073741802
          && v36 != -1073741807
          && v36 + 2147483643 > 1
          && v36 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v37, v36, 0xA07F4u);
        }
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(*(__int64 *)v37, a2, v36, v12, (v36 & 0x80000000) == 0);
        if ( v54[23] )
        {
          ObDereferenceObjectDeferDelete((PVOID)v54[23]);
          v54[23] = 0LL;
        }
        if ( (_DWORD)v38 )
          KeLeaveCriticalRegion();
        return v22;
      }
    }
    if ( !v19 )
    {
      KeEnterCriticalRegion();
      LODWORD(v38) = 1;
    }
    NtfsUpdateIrpContextWithTopLevel((__int64)v10, v46);
    if ( v8 >= 0 && v8 != 260 )
      NtfsPostProcessEncryptedCreate(v10, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), LODWORD(v54[20]), v21);
    goto LABEL_39;
  }
  *(_DWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = 1LL;
  IofCompleteRequest((PIRP)a2, 1);
  return 0LL;
}
