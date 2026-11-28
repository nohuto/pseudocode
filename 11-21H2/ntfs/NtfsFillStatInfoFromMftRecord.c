/*
 * XREFs of NtfsFillStatInfoFromMftRecord @ 0x1C01F6604
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C006FE48 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00CEB34 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsReadFileRecord @ 0x1C00F15C0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00F1780 (NtfsFindInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsIsSystemThread @ 0x1C020EBA0 (NtfsIsSystemThread.c)
 */

__int64 __fastcall NtfsFillStatInfoFromMftRecord(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        _DWORD *a4,
        int a5,
        int *a6)
{
  __int64 v8; // r10
  __int64 v9; // r13
  __int64 v10; // r14
  unsigned int *v11; // r15
  int v12; // r9d
  unsigned int v13; // r8d
  unsigned int v14; // eax
  char *v15; // rcx
  int v16; // ecx
  __int16 v17; // dx
  unsigned int v18; // ecx
  char v19; // dl
  int v20; // r9d
  __int64 v21; // r14
  char v22; // cl
  int v23; // r9d
  __int64 v24; // r14
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // r9d
  __int64 v28; // r14
  char *v29; // r15
  __int64 v30; // r13
  __int64 v31; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v33; // rcx
  NTSTATUS AccessStatus; // [rsp+54h] [rbp-74h] BYREF
  int v36[2]; // [rsp+58h] [rbp-70h] BYREF
  int v37[2]; // [rsp+60h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-60h] BYREF
  _WORD *v39; // [rsp+70h] [rbp-58h] BYREF
  char *v40; // [rsp+78h] [rbp-50h]
  __int64 v41; // [rsp+80h] [rbp-48h]
  __int64 v42; // [rsp+88h] [rbp-40h]
  char v43; // [rsp+D0h] [rbp+8h]

  v42 = *(_QWORD *)(a1 + 96);
  v8 = v42;
  v39 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)v37 = 0LL;
  AccessStatus = 0;
  v9 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
  v10 = *(_QWORD *)(v42 + 808);
  v41 = v10;
  ++*(_QWORD *)(v10 + v9 + 576);
  NtfsReadFileRecord(a1, v8, 0LL, a6, 0LL, &Bcb, (PVOID *)&v39, v37);
  v11 = *(unsigned int **)v37;
  *(_QWORD *)v36 = *(_QWORD *)v37;
  if ( NtfsFindInFileRecord(a1, 0LL, *(unsigned int **)v37, (unsigned __int64 *)v36, 0x20u, 0LL, 0, 0LL, 0, (__int64)a6) )
  {
    ++*(_QWORD *)(v10 + v9 + 584);
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      AccessStatus = -1073741792;
      goto LABEL_75;
    }
    v13 = 216865;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000020, v13);
    goto LABEL_5;
  }
  if ( *v11 != 16 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217280, v12, (__int64)a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, (__int64)v11, (_LIST_ENTRY *)0x214000350C0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x350C0u);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217280LL);
  }
  v14 = v11[4];
  if ( v14 != 72 && v14 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216885, v12, (__int64)a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, (__int64)v11, (_LIST_ENTRY *)0x21200034F35LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34F35u);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 216885LL);
  }
  v15 = (char *)v11 + *((unsigned __int16 *)v11 + 10);
  v40 = v15;
  if ( a5 == 70 && (*((_DWORD *)v15 + 8) & 0x40000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_5;
    v13 = 216900;
    goto LABEL_4;
  }
  *(_QWORD *)a3 = *(_QWORD *)a6;
  *(_QWORD *)(a3 + 16) = *((_QWORD *)v15 + 3);
  *(_QWORD *)(a3 + 8) = *(_QWORD *)v15;
  *(_QWORD *)(a3 + 24) = *((_QWORD *)v15 + 1);
  *(_QWORD *)(a3 + 32) = *((_QWORD *)v15 + 2);
  v16 = *((_DWORD *)v15 + 8);
  *(_DWORD *)(a3 + 56) = v16;
  v17 = v39[11];
  if ( (v17 & 2) != 0 || (v17 & 8) != 0 )
  {
    v43 = 1;
    v18 = v16 | 0x10;
  }
  else
  {
    v43 = 0;
    v18 = v16 & 0xFFFFFFEF;
  }
  *(_DWORD *)(a3 + 56) = v18;
  if ( !v18 )
    *(_DWORD *)(a3 + 56) = 128;
  *(_DWORD *)(a3 + 64) = 0;
  v19 = NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v36, 0x30u, 0LL, 0, 0LL, 0, (__int64)a6);
  v21 = *(_QWORD *)v36;
  while ( v19 )
  {
    if ( (*(_BYTE *)(*(unsigned __int16 *)(v21 + 20) + v21 + 65) & 3) != 2 || (unsigned int)*a6 < 0x10 )
      ++*(_DWORD *)(a3 + 64);
    v11 = (unsigned int *)v21;
    *(_QWORD *)v37 = v21;
    v21 += *(unsigned int *)(v21 + 4);
    *(_QWORD *)v36 = v21;
    if ( *(_DWORD *)v21 != 48 )
      v19 = 0;
    if ( !*(_DWORD *)(v21 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217018, v20, (__int64)a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0x21700034FBALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34FBAu);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217018LL);
    }
  }
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 48) = 0LL;
  if ( v43 )
  {
    if ( NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v36, 0xA0u, 0LL, 0, 0LL, 0, (__int64)a6) )
    {
      v26 = *(_QWORD *)v36;
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(*(_QWORD *)v36 + 40LL);
      *(_QWORD *)(a3 + 48) = *(_QWORD *)(v26 + 48);
    }
  }
  else
  {
    v22 = NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v36, 0x80u, 0LL, 0, 0LL, 0, (__int64)a6);
    v24 = *(_QWORD *)v36;
    while ( v22 )
    {
      if ( !*(_BYTE *)(v24 + 9) )
      {
        if ( *(_BYTE *)(v24 + 8) )
        {
          *(_QWORD *)(a3 + 40) = *(_QWORD *)(v24 + 40);
          *(_QWORD *)(a3 + 48) = *(_QWORD *)(v24 + 48);
        }
        else
        {
          v25 = *(unsigned int *)(v24 + 16);
          *(_QWORD *)(a3 + 40) = v25;
          *(_QWORD *)(a3 + 48) = v25;
          *(_DWORD *)(a3 + 40) = (v25 + 7) & 0xFFFFFFF8;
        }
        if ( (*(_WORD *)(v24 + 12) & 0x80FF) != 0 )
          *(_QWORD *)(a3 + 40) = *(_QWORD *)(v24 + 64);
        break;
      }
      v11 = (unsigned int *)v24;
      *(_QWORD *)v37 = v24;
      v24 += *(unsigned int *)(v24 + 4);
      *(_QWORD *)v36 = v24;
      if ( *(_DWORD *)v24 != 128 )
        v22 = 0;
      if ( !*(_DWORD *)(v24 + 4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217105, v23, (__int64)a6, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v24, (_LIST_ENTRY *)0x21800035011LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35011u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217105LL);
      }
    }
  }
  if ( (*((_DWORD *)v40 + 8) & 0x400) != 0 )
  {
    if ( !NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v36, 0xC0u, 0LL, 0, 0LL, 0, (__int64)a6) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217167, v27, (__int64)a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, *(__int64 *)v36, (_LIST_ENTRY *)0x2190003504FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3504Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217167LL);
    }
    v28 = *(_QWORD *)v36;
    *(_QWORD *)v37 = *(_QWORD *)v36;
    if ( *(_BYTE *)(*(_QWORD *)v36 + 8LL) )
    {
      ++*(_QWORD *)(v41 + v9 + 592);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_5;
      v13 = 217210;
      goto LABEL_4;
    }
    if ( *(_DWORD *)(*(_QWORD *)v36 + 16LL) > 0x4000u )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217192, v27, (__int64)a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x21A00035068LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35068u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217192LL);
    }
    *(_DWORD *)(a3 + 60) = *(_DWORD *)(*(_QWORD *)v36 + *(unsigned __int16 *)(*(_QWORD *)v36 + 20LL));
  }
  else
  {
    *(_DWORD *)(a3 + 60) = 0;
  }
  v29 = v40;
  v30 = v42;
  v31 = NtfsCacheSharedSecurityBySecurityId(a1, v42, *((_DWORD *)v40 + 13));
  GenericMapping = IoGetFileObjectGenericMapping();
  if ( !SeAccessCheck(
          (PSECURITY_DESCRIPTOR)(v31 + 28),
          a2,
          0,
          0x2000000u,
          0,
          0LL,
          GenericMapping,
          1,
          (PACCESS_MASK)(a3 + 68),
          &AccessStatus) )
  {
    *(_DWORD *)(a3 + 68) = 0;
    if ( (*(_DWORD *)(a1 + 16) & 0x400000) != 0 )
    {
      if ( (unsigned __int8)NtfsIsSystemThread(a1, 0LL) )
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v33,
          AccessStatus,
          *(_DWORD *)(v30 + 4),
          (__int64)"SeAccessCheck failed - 3");
    }
  }
  AccessStatus = 0;
  if ( a5 == 68 )
  {
    *a4 = 72;
  }
  else
  {
    *(_OWORD *)(a3 + 72) = 0LL;
    *(_QWORD *)(a3 + 88) = 0LL;
    if ( (*((_DWORD *)v29 + 10) & 1) != 0 )
      *(_DWORD *)(a3 + 72) |= 0x10u;
    *a4 = 96;
  }
LABEL_75:
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)AccessStatus;
}
