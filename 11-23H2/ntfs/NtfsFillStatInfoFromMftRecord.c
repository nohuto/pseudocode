/*
 * XREFs of NtfsFillStatInfoFromMftRecord @ 0x1C0201150
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C001D354 (NtfsDereferenceSharedSecurity.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00FEA00 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00FF040 (NtfsFindInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0147014 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  _QWORD *v15; // rcx
  int *v16; // rdx
  int v17; // edx
  unsigned int v18; // edx
  char v19; // dl
  int v20; // r9d
  __int64 v21; // r14
  char v22; // cl
  int v23; // r9d
  __int64 v24; // r14
  __int64 v25; // rax
  int v26; // r9d
  __int64 v27; // rcx
  __int64 v28; // r14
  _QWORD *v29; // r14
  volatile signed __int32 *v30; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS AccessStatus; // [rsp+54h] [rbp-84h] BYREF
  int v34[2]; // [rsp+58h] [rbp-80h] BYREF
  int v35[2]; // [rsp+60h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-70h] BYREF
  volatile signed __int32 *v37; // [rsp+70h] [rbp-68h] BYREF
  _BYTE *v38; // [rsp+78h] [rbp-60h] BYREF
  _DWORD *v39; // [rsp+80h] [rbp-58h]
  __int64 v40; // [rsp+88h] [rbp-50h]
  _QWORD *v41; // [rsp+90h] [rbp-48h]
  __int64 v42; // [rsp+98h] [rbp-40h]
  char v43; // [rsp+E0h] [rbp+8h]

  v42 = *(_QWORD *)(a1 + 96);
  v8 = v42;
  v38 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)v35 = 0LL;
  v37 = 0LL;
  AccessStatus = 0;
  v9 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
  v10 = *(_QWORD *)(v42 + 808);
  v40 = v10;
  ++*(_QWORD *)(v10 + v9 + 576);
  NtfsReadFileRecord(a1, v8, 0LL, a6, 0LL, &Bcb, (PVOID *)&v38, v35);
  v11 = *(unsigned int **)v35;
  *(_QWORD *)v34 = *(_QWORD *)v35;
  if ( NtfsFindInFileRecord(a1, 0LL, *(unsigned int **)v35, (unsigned __int64 *)v34, 0x20u, 0LL, 0, 0LL, 0, (__int64)a6) )
  {
    ++*(_QWORD *)(v10 + v9 + 584);
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      AccessStatus = -1073741792;
      goto LABEL_59;
    }
    v13 = 216897;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000020, v13);
    goto LABEL_5;
  }
  if ( *v11 != 16 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217301, v12, (__int64)a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, (__int64)v11, (_LIST_ENTRY *)0x214000350D5LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x350D5u);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217301LL);
  }
  v14 = v11[4];
  if ( v14 != 72 && v14 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216917, v12, (__int64)a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, (__int64)v11, (_LIST_ENTRY *)0x21200034F55LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34F55u);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 216917LL);
  }
  v15 = (_QWORD *)((char *)v11 + *((unsigned __int16 *)v11 + 10));
  v41 = v15;
  v16 = (int *)(v15 + 4);
  v39 = v15 + 4;
  if ( a5 == 70 )
  {
    if ( (*v16 & 0x40000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_5;
      v13 = 216932;
      goto LABEL_4;
    }
  }
  else
  {
    v39 = v15 + 4;
  }
  *(_QWORD *)a3 = *(_QWORD *)a6;
  *(_QWORD *)(a3 + 16) = v15[3];
  *(_QWORD *)(a3 + 8) = *v15;
  *(_QWORD *)(a3 + 24) = v15[1];
  *(_QWORD *)(a3 + 32) = v15[2];
  v17 = *v16;
  *(_DWORD *)(a3 + 56) = v17;
  if ( (v38[22] & 0xA) != 0 )
  {
    v43 = 1;
    v18 = v17 | 0x10;
  }
  else
  {
    v43 = 0;
    v18 = v17 & 0xFFFFFFEF;
  }
  *(_DWORD *)(a3 + 56) = v18;
  if ( !v18 )
    *(_DWORD *)(a3 + 56) = 128;
  *(_DWORD *)(a3 + 64) = 0;
  v19 = NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v34, 0x30u, 0LL, 0, 0LL, 0, (__int64)a6);
  v21 = *(_QWORD *)v34;
  while ( v19 )
  {
    if ( (*(_BYTE *)(*(unsigned __int16 *)(v21 + 20) + v21 + 65) & 3) != 2 || (unsigned int)*a6 < 0x10 )
      ++*(_DWORD *)(a3 + 64);
    v11 = (unsigned int *)v21;
    *(_QWORD *)v35 = v21;
    v21 += *(unsigned int *)(v21 + 4);
    *(_QWORD *)v34 = v21;
    if ( *(_DWORD *)v21 != 48 )
      v19 = 0;
    if ( !*(_DWORD *)(v21 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217050, v20, (__int64)a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0x21700034FDALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34FDAu);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217050LL);
    }
  }
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 48) = 0LL;
  if ( v43 )
  {
    if ( NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v34, 0xA0u, 0LL, 0, 0LL, 0, (__int64)a6) )
    {
      v27 = *(_QWORD *)v34;
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(*(_QWORD *)v34 + 40LL);
      *(_QWORD *)(a3 + 48) = *(_QWORD *)(v27 + 48);
    }
  }
  else
  {
    v22 = NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v34, 0x80u, 0LL, 0, 0LL, 0, (__int64)a6);
    v24 = *(_QWORD *)v34;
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
      *(_QWORD *)v35 = v24;
      v24 += *(unsigned int *)(v24 + 4);
      *(_QWORD *)v34 = v24;
      if ( *(_DWORD *)v24 != 128 )
        v22 = 0;
      if ( !*(_DWORD *)(v24 + 4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217137, v23, (__int64)a6, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v24, (_LIST_ENTRY *)0x21800035031LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35031u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217137LL);
      }
    }
  }
  if ( (*v39 & 0x400) != 0 )
  {
    if ( !NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v34, 0xC0u, 0LL, 0, 0LL, 0, (__int64)a6) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217199, v26, (__int64)a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, *(__int64 *)v34, (_LIST_ENTRY *)0x2190003506FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3506Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217199LL);
    }
    v28 = *(_QWORD *)v34;
    *(_QWORD *)v35 = *(_QWORD *)v34;
    if ( *(_BYTE *)(*(_QWORD *)v34 + 8LL) )
    {
      ++*(_QWORD *)(v40 + v9 + 592);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_5;
      v13 = 217242;
      goto LABEL_4;
    }
    if ( *(_DWORD *)(*(_QWORD *)v34 + 16LL) > 0x4000u )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217224, v26, (__int64)a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x21A00035088LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35088u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217224LL);
    }
    *(_DWORD *)(a3 + 60) = *(_DWORD *)(*(_QWORD *)v34 + *(unsigned __int16 *)(*(_QWORD *)v34 + 20LL));
  }
  else
  {
    *(_DWORD *)(a3 + 60) = 0;
  }
  v29 = v41;
  v30 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, v42, *((_DWORD *)v41 + 13));
  v37 = v30;
  GenericMapping = IoGetFileObjectGenericMapping();
  if ( !SeAccessCheck(
          (PSECURITY_DESCRIPTOR)(v30 + 7),
          a2,
          0,
          0x2000000u,
          0,
          0LL,
          GenericMapping,
          1,
          (PACCESS_MASK)(a3 + 68),
          &AccessStatus) )
    *(_DWORD *)(a3 + 68) = 0;
  AccessStatus = 0;
  if ( a5 == 68 )
  {
    *a4 = 72;
  }
  else
  {
    *(_OWORD *)(a3 + 72) = 0LL;
    *(_QWORD *)(a3 + 88) = 0LL;
    if ( (v29[5] & 1) != 0 )
      *(_DWORD *)(a3 + 72) |= 0x10u;
    *a4 = 96;
  }
LABEL_59:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v37 )
    NtfsDereferenceSharedSecurity(&v37);
  return (unsigned int)AccessStatus;
}
