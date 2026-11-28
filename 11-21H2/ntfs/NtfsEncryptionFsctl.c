/*
 * XREFs of NtfsEncryptionFsctl @ 0x1C02253DC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E1CC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, __int64 a2)
{
  BOOL v2; // r12d
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r13
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  __int64 v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r8
  PVOID v14; // rdi
  volatile void *v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rbx
  BOOLEAN v18; // di
  __int64 i; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  int v22; // ecx
  int v23; // eax
  int v24; // r12d
  int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  unsigned int *v29; // r9
  unsigned int Length; // [rsp+E4h] [rbp-A4h] BYREF
  int Length_4; // [rsp+E8h] [rbp-A0h]
  int v33; // [rsp+ECh] [rbp-9Ch]
  BOOL v34; // [rsp+F0h] [rbp-98h]
  __int64 v35; // [rsp+F8h] [rbp-90h] BYREF
  __int64 v36; // [rsp+100h] [rbp-88h] BYREF
  __int64 v37; // [rsp+108h] [rbp-80h] BYREF
  __int64 v38; // [rsp+110h] [rbp-78h] BYREF
  unsigned int *v39; // [rsp+118h] [rbp-70h]
  __int64 v40; // [rsp+120h] [rbp-68h]
  PVOID v41; // [rsp+128h] [rbp-60h]
  volatile void *v42; // [rsp+130h] [rbp-58h]
  __int64 (__fastcall *v43)(volatile void *, _QWORD, PVOID, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, BOOL, bool, __int64, char *, char *, __int64, char *, __int64); // [rsp+138h] [rbp-50h]
  __int64 v44; // [rsp+140h] [rbp-48h]
  _QWORD *v45; // [rsp+148h] [rbp-40h]
  unsigned int v46; // [rsp+190h] [rbp+8h]
  __int64 v47; // [rsp+190h] [rbp+8h]
  char v48; // [rsp+198h] [rbp+10h] BYREF
  char v49; // [rsp+1A0h] [rbp+18h] BYREF
  char v50; // [rsp+1A8h] [rbp+20h] BYREF

  v36 = 0LL;
  v38 = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  v40 = *(_QWORD *)(a2 + 184);
  v5 = v40;
  v48 = 0;
  v50 = 0;
  LOBYTE(v2) = 0;
  v34 = v2;
  v49 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v36,
                       &v38,
                       (__int64)&v35,
                       (__int64)&v37,
                       0)
     - 2 > 1
    || (v7 = v35, (*(_DWORD *)(v35 + 192) & 0x80000) != 0) )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123889u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1194122;
LABEL_93:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( *(_BYTE *)(v36 + 778) < 2u )
  {
    v8 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x123893u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1194132;
    goto LABEL_93;
  }
  v10 = v37;
  if ( v37 && (*(_DWORD *)(v37 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12389Fu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1194144;
    goto LABEL_93;
  }
  v11 = v38;
  v12 = *(_QWORD *)(v38 + 320);
  if ( !v12 )
    goto LABEL_22;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
  v13 = *(_QWORD *)(v11 + 320);
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
    v8 = -1072103362;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0x1238B2u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103362, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1194163;
    goto LABEL_93;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
LABEL_22:
  v14 = NtfsMapUserBuffer(a2, 16);
  v41 = v14;
  Length = *(_DWORD *)(v5 + 8);
  v15 = *(volatile void **)(v5 + 32);
  v42 = v15;
  v16 = *(_DWORD *)(v5 + 16);
  LODWORD(v35) = v16;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v15, v16, 1u);
    ProbeForWrite(v14, Length, 1u);
  }
  if ( !*(_QWORD *)(v11 + 112) )
    goto LABEL_45;
  v17 = 0LL;
  v18 = 0;
  if ( *(_WORD *)v11 == 1794 )
  {
    v17 = v11;
  }
  else if ( *(_QWORD *)(v11 + 16) )
  {
    v17 = *(_QWORD *)(v11 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v17 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 96) + 2160LL)) )
    {
      if ( v18 )
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v17 + 96) + 10496LL), Executive, 0, 0, 0LL);
      goto LABEL_37;
    }
    if ( v18 )
      break;
LABEL_37:
    v18 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 112), 1u);
    if ( !v18 )
      goto LABEL_45;
  }
  Length_4 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    Length_4 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v20 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v20 || v20 == v11 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v11;
      break;
    }
  }
LABEL_45:
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
  v22 = *(_DWORD *)(v7 + 248);
  if ( v22 == 128 )
    v34 = *(_QWORD *)(v7 + 616) == -1LL;
  v23 = *(_DWORD *)(v7 + 496);
  if ( (v23 & 0x10000) == 0 )
  {
    if ( (v23 & 0x1000000) != 0 )
    {
      v46 = -1073741816;
      goto LABEL_51;
    }
    v45 = (_QWORD *)(v7 + 488);
    v44 = *(_QWORD *)(v7 + 488);
    v43 = (__int64 (__fastcall *)(volatile void *, _QWORD, PVOID, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, BOOL, bool, __int64, char *, char *, __int64, char *, __int64))qword_1C00A4250;
    if ( !qword_1C00A4250 )
    {
      v26 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x123976u);
      v46 = -1073741808;
      *(_QWORD *)(a2 + 56) = 0LL;
      goto LABEL_76;
    }
    v24 = 0;
    v33 = 0;
    v47 = 0LL;
    if ( _bittest((const signed __int32 *)(v11 + 176), 0xEu) )
    {
      v24 = 2;
      v33 = 2;
      if ( _bittest16((const signed __int16 *)(v7 + 444), 0xEu) )
        v24 = 3;
      v33 = v24;
    }
    if ( v36 )
      v47 = *(_QWORD *)(v36 + 224);
    v39 = (unsigned int *)(v7 + 192);
    v25 = v43(
            v42,
            (unsigned int)v35,
            v41,
            &Length,
            v24,
            *(unsigned __int16 *)(v37 + 104),
            (*(_DWORD *)(v36 + 4) >> 25) & 1,
            *(_DWORD *)(v40 + 24),
            v38,
            *(_QWORD *)(a1 + 104),
            a1,
            v36 - 384,
            v47,
            v7,
            v22 == 160,
            1,
            *(_QWORD *)(v11 + 208) + 28LL,
            v7 + 256,
            v34,
            *(int *)(v7 + 192) < 0,
            v36 + 24,
            &v48,
            &v50,
            v7 + 500,
            &v49,
            v7 + 488);
    v26 = v25;
    v46 = v25;
    if ( v25 < 0 )
      NtfsRaiseStatusInternal(a1, v25, 0, 0, 0LL);
    v27 = v44;
    if ( v44 )
    {
      v28 = v45;
    }
    else
    {
      v28 = (_QWORD *)(v7 + 488);
      if ( *(_QWORD *)(v7 + 488) )
      {
        v29 = (unsigned int *)(v7 + 192);
        *(_DWORD *)(v7 + 192) &= ~0x1000000u;
        goto LABEL_67;
      }
    }
    v29 = v39;
LABEL_67:
    if ( v27 && !*v28 )
      ClearFlagInterlocked(v29, 0x80000000);
    if ( v48 )
      SetFlagInterlocked(v29, 0x80000000);
    *(_QWORD *)(a2 + 56) = Length;
LABEL_76:
    NtfsCleanupTransaction(a1, v26, 1);
    goto LABEL_77;
  }
  v46 = -1073741202;
LABEL_51:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v46, 0x123903u);
LABEL_77:
  v8 = v46;
  if ( NtfsStatusDebugFlags
    && v46 != 294
    && v46
    && v46 - 298 > 1
    && v46 < 0xFFFFFFED
    && v46 != -1073741608
    && v46 != -1073741802
    && v46 != -1073741807
    && v46 + 2147483643 > 1
    && v46 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v46, 0x12398Au);
  }
  LOBYTE(v21) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v46, v21, (v46 & 0x80000000) == 0);
  return v8;
}
