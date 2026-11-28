/*
 * XREFs of NtfsGetPurgeKernelEAState @ 0x1C01488C8
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C00055A0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsAcquireFileForModWrite @ 0x1C00059B0 (NtfsAcquireFileForModWrite.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00D4AB0 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsCopyWriteA @ 0x1C00D7C00 (NtfsCopyWriteA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01479B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C01485C8 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPrepareMdlWriteA @ 0x1C016A980 (NtfsPrepareMdlWriteA.c)
 *     NtfsFileLevelTrim @ 0x1C01747EC (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0037902 (_local_unwind_0.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsMapExistingEas @ 0x1C00F3574 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 */

bool __fastcall NtfsGetPurgeKernelEAState(__int64 a1)
{
  int v2; // eax
  _DWORD *v3; // rcx
  int v4; // esi
  ULONG_PTR v5; // r14
  __int64 v6; // rcx
  unsigned __int16 *v7; // rcx
  unsigned int *v8; // r14
  unsigned int v9; // r15d
  unsigned int v10; // r12d
  int v11; // ecx
  __int64 v13; // rax
  PVOID v14; // rcx
  struct _ERESOURCE *v15; // rcx
  __int64 v16; // rcx
  struct _ERESOURCE *v17; // rcx
  __int64 v18; // [rsp+0h] [rbp-418h] BYREF
  char v19; // [rsp+50h] [rbp-3C8h]
  char v20; // [rsp+51h] [rbp-3C7h]
  int v21; // [rsp+54h] [rbp-3C4h]
  char v22; // [rsp+58h] [rbp-3C0h]
  PVOID Bcb; // [rsp+60h] [rbp-3B8h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-3B0h]
  __int64 v25[3]; // [rsp+70h] [rbp-3A8h] BYREF
  __int128 v26; // [rsp+88h] [rbp-390h] BYREF
  unsigned int *v27; // [rsp+98h] [rbp-380h]
  STRING String2; // [rsp+A0h] [rbp-378h] BYREF
  unsigned int *v29; // [rsp+B0h] [rbp-368h]
  __int64 *v30; // [rsp+B8h] [rbp-360h]
  _OWORD v31[2]; // [rsp+C0h] [rbp-358h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-338h]
  _QWORD v33[12]; // [rsp+F0h] [rbp-328h] BYREF
  _BYTE v34[656]; // [rsp+150h] [rbp-2C8h] BYREF

  v30 = &v18;
  v25[1] = a1;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  memset(v34, 0, 0x288uLL);
  v26 = 0LL;
  String2 = 0LL;
  memset(v33, 0, 0x58uLL);
  v2 = *(_DWORD *)(a1 + 4);
  if ( (v2 & 0x18020181) != 0
    || (v3 = (_DWORD *)(a1 + 176), (v2 & 8) != 0) && (*v3 & 0x40000) == 0
    || (*v3 & 0x30000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x18020181) == 0 )
    {
      v16 = a1;
      if ( *(_WORD *)a1 != 1794 )
        v16 = *(_QWORD *)(a1 + 176);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL), 1u);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
      if ( *(_WORD *)a1 == 1794 )
        v17 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
      else
        v17 = *(struct _ERESOURCE **)(a1 + 8);
      ExReleaseResourceLite(v17);
    }
    return 0;
  }
  else
  {
    v25[2] = (__int64)v34;
    Bcb = 0LL;
    v19 = 0;
    v20 = 0;
    v4 = 0x10000000;
    v21 = 0x10000000;
    v5 = NtfsInitializeTopLevelIrp((__int64)v31, 3, *(_QWORD *)(a1 + 96));
    v25[0] = (__int64)v34;
    memset(v34, 0, 0x220uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v25) )
      *(_WORD *)(v25[0] + 2) = 648;
    NtfsSetIrpContextVcb((__int64)v34, *(_QWORD *)(a1 + 96));
    KeEnterCriticalRegion();
    NtfsUpdateIrpContextWithTopLevel((__int64)v34, v5);
    NtfsAcquireResourceShared(v6, a1, 1u);
    v20 = 1;
    v19 = 1;
    if ( NtfsLookupInFileRecord((__int64)v34, a1, (_DWORD *)(a1 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v33) )
    {
      v7 = (unsigned __int16 *)(v33[0] + *(unsigned __int16 *)(v33[0] + 20LL));
      LODWORD(v26) = *v7;
      WORD2(v26) = v7[1];
      DWORD2(v26) = *((_DWORD *)v7 + 1);
      v8 = (unsigned int *)NtfsMapExistingEas((__int64)v34, a1, (__int64)&Bcb, (int)&v26 + 12);
      v27 = v8;
      v9 = 0;
      v24 = 0;
      v29 = v8;
      v10 = HIDWORD(v26);
      while ( v9 < v10 && *v8 && v9 + *v8 <= v10 )
      {
        v11 = *((unsigned __int8 *)v8 + 5);
        if ( v11 + v9 + 8 > v10 )
        {
          v21 = 0;
          v22 = 1;
          local_unwind_0();
          return 1;
        }
        String2.Length = *((unsigned __int8 *)v8 + 5);
        String2.MaximumLength = v11;
        String2.Buffer = (PCHAR)(v8 + 2);
        if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
        {
          v4 = 0x20000000;
          v21 = 0x20000000;
          break;
        }
        v13 = *v8;
        v9 += v13;
        v24 = v9;
        v8 = (unsigned int *)((char *)v8 + v13);
        v29 = v8;
      }
    }
    v14 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext((__int64)v14, v33);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    *(_DWORD *)(a1 + 4) |= v4;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    if ( *(_WORD *)a1 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(a1 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext((__int64)v34, 0);
    KeLeaveCriticalRegion();
    return (v4 & 0x20000000) != 0;
  }
}
