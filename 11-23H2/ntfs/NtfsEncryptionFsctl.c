/*
 * XREFs of NtfsEncryptionFsctl @ 0x1C022E61C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D19C (TxfIsCurrentHandleInTransaction.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059450 (NtfsUserDataAccessExceptionFilter.c)
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  char v5; // di
  __int64 v6; // r9
  __int64 v7; // r13
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  PVOID v15; // r12
  volatile void *v16; // rax
  unsigned int v17; // ecx
  int v18; // r12d
  __int64 v19; // rdi
  BOOLEAN v20; // bl
  unsigned int i; // eax
  __int64 v22; // rcx
  __int64 v23; // r9
  int v24; // ecx
  int v25; // eax
  int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  unsigned int *v30; // r9
  char v32; // [rsp+E0h] [rbp-B8h]
  unsigned int v33; // [rsp+E0h] [rbp-B8h]
  unsigned int Length; // [rsp+E8h] [rbp-B0h] BYREF
  unsigned int Length_4; // [rsp+ECh] [rbp-ACh]
  int v36; // [rsp+F0h] [rbp-A8h]
  __int64 v37; // [rsp+F8h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+100h] [rbp-98h] BYREF
  __int64 v39; // [rsp+108h] [rbp-90h] BYREF
  __int64 v40; // [rsp+110h] [rbp-88h] BYREF
  __int64 v41; // [rsp+118h] [rbp-80h]
  unsigned int *v42; // [rsp+120h] [rbp-78h]
  __int64 v43; // [rsp+128h] [rbp-70h]
  PVOID v44; // [rsp+130h] [rbp-68h]
  volatile void *v45; // [rsp+138h] [rbp-60h]
  __int64 (__fastcall *v46)(volatile void *, _QWORD, PVOID, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, char, bool, __int64, char *, char *, __int64, char *, __int64); // [rsp+140h] [rbp-58h]
  __int64 v47; // [rsp+148h] [rbp-50h]
  _QWORD *v48; // [rsp+150h] [rbp-48h]
  char v49; // [rsp+1A8h] [rbp+10h] BYREF
  char v50; // [rsp+1B0h] [rbp+18h] BYREF
  char v51; // [rsp+1B8h] [rbp+20h] BYREF

  v38 = 0LL;
  v40 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  v43 = *(_QWORD *)(a2 + 184);
  v4 = v43;
  v49 = 0;
  v51 = 0;
  v5 = 0;
  v32 = 0;
  v50 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v38,
                       &v40,
                       (__int64)&v37,
                       (__int64)&v39,
                       0)
     - 2 > 1
    || (v7 = v37, (*(_DWORD *)(v37 + 192) & 0x80000) != 0) )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123834u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1194037;
LABEL_96:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( *(_BYTE *)(v38 + 778) < 2u )
  {
    v8 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x12383Eu);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1194047;
    goto LABEL_96;
  }
  v10 = v39;
  if ( v39 && (*(_DWORD *)(v39 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12384Au);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1194059;
    goto LABEL_96;
  }
  v11 = v40;
  v12 = *(_QWORD *)(v40 + 320);
  if ( !v12 )
    goto LABEL_22;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
  v13 = *(_QWORD *)(v11 + 320);
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
    v8 = -1072103362;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0x12385Du);
    LOBYTE(v14) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103362, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1194078;
    goto LABEL_96;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
LABEL_22:
  v15 = NtfsMapUserBuffer(a2, 16);
  v44 = v15;
  Length = *(_DWORD *)(v4 + 8);
  v16 = *(volatile void **)(v4 + 32);
  v45 = v16;
  v17 = *(_DWORD *)(v4 + 16);
  LODWORD(v37) = v17;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v16, v17, 1u);
    ProbeForWrite(v15, Length, 1u);
  }
  v18 = 0;
  if ( !*(_QWORD *)(v11 + 112) )
    goto LABEL_46;
  v19 = 0LL;
  v20 = 0;
  if ( *(_WORD *)v11 == 1794 )
  {
    v19 = v11;
  }
  else if ( *(_QWORD *)(v11 + 16) )
  {
    v19 = *(_QWORD *)(v11 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v19 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 2160LL)) )
    {
      if ( v20 )
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v19 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_37;
    }
    if ( v20 )
      break;
LABEL_37:
    v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 112), 1u);
    if ( !v20 )
      goto LABEL_45;
  }
  Length_4 = 0;
  for ( i = 0; ; ++i )
  {
    Length_4 = i;
    if ( i >= 2 )
      break;
    v22 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v22 || v22 == v11 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v11;
      break;
    }
  }
LABEL_45:
  v5 = 0;
LABEL_46:
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v24 = *(_DWORD *)(v7 + 248);
  if ( v24 == 128 )
  {
    if ( *(_QWORD *)(v7 + 616) == -1LL )
      v5 = 1;
    v32 = v5;
  }
  v25 = *(_DWORD *)(v7 + 496);
  if ( (v25 & 0x10000) == 0 )
  {
    if ( (v25 & 0x1000000) != 0 )
    {
      v33 = -1073741816;
      goto LABEL_54;
    }
    v48 = (_QWORD *)(v7 + 488);
    v47 = *(_QWORD *)(v7 + 488);
    v46 = (__int64 (__fastcall *)(volatile void *, _QWORD, PVOID, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, char, bool, __int64, char *, char *, __int64, char *, __int64))qword_1C00A8238;
    if ( !qword_1C00A8238 )
    {
      v27 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x123921u);
      v33 = -1073741808;
      *(_QWORD *)(a2 + 56) = 0LL;
      goto LABEL_79;
    }
    v36 = 0;
    v41 = 0LL;
    if ( (*(_DWORD *)(v11 + 176) & 0x4000) != 0 )
    {
      v18 = 2;
      v36 = 2;
      if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
        v18 = 3;
      v36 = v18;
    }
    if ( v38 )
      v41 = *(_QWORD *)(v38 + 224);
    v42 = (unsigned int *)(v7 + 192);
    v26 = v46(
            v45,
            (unsigned int)v37,
            v44,
            &Length,
            v18,
            *(unsigned __int16 *)(v39 + 104),
            (*(_DWORD *)(v38 + 4) >> 25) & 1,
            *(_DWORD *)(v43 + 24),
            v40,
            *(_QWORD *)(a1 + 104),
            a1,
            v38 - 384,
            v41,
            v7,
            v24 == 160,
            1,
            *(_QWORD *)(v11 + 208) + 28LL,
            v7 + 256,
            v32,
            *(int *)(v7 + 192) < 0,
            v38 + 24,
            &v49,
            &v51,
            v7 + 500,
            &v50,
            v7 + 488);
    v27 = v26;
    v33 = v26;
    if ( v26 < 0 )
      NtfsRaiseStatusInternal(a1, v26, 0, 0, 0LL);
    v28 = v47;
    if ( v47 )
    {
      v29 = v48;
    }
    else
    {
      v29 = (_QWORD *)(v7 + 488);
      if ( *(_QWORD *)(v7 + 488) )
      {
        v30 = (unsigned int *)(v7 + 192);
        *(_DWORD *)(v7 + 192) &= ~0x1000000u;
        goto LABEL_70;
      }
    }
    v30 = v42;
LABEL_70:
    if ( v28 && !*v29 )
      ClearFlagInterlocked(v30, 0x80000000);
    if ( v49 )
      SetFlagInterlocked(v30, 0x80000000);
    *(_QWORD *)(a2 + 56) = Length;
LABEL_79:
    NtfsCleanupTransaction(a1, v27, 1);
    goto LABEL_80;
  }
  v33 = -1073741202;
LABEL_54:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v33, 0x1238AEu);
LABEL_80:
  v8 = v33;
  if ( NtfsStatusDebugFlags
    && v33 != 294
    && v33
    && v33 - 298 > 1
    && v33 < 0xFFFFFFED
    && v33 != -1073741608
    && v33 != -1073741802
    && v33 != -1073741807
    && v33 + 2147483643 > 1
    && v33 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v33, 0x123935u);
  }
  LOBYTE(v23) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v33, v23, (v33 & 0x80000000) == 0);
  return v8;
}
