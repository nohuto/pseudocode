/*
 * XREFs of NtfsGetPurgeKernelEAState @ 0x1C0111568
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C00101B0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsAcquireFileForModWrite @ 0x1C0012C80 (NtfsAcquireFileForModWrite.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0110650 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0111240 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsPerformOptimisticFlush @ 0x1C0116CDC (NtfsPerformOptimisticFlush.c)
 *     NtfsCopyWriteA @ 0x1C011EB10 (NtfsCopyWriteA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0157E60 (NtfsPrepareMdlWriteA.c)
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C01103F0 (NtfsMapExistingEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

bool __fastcall NtfsGetPurgeKernelEAState(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rcx
  int v6; // esi
  ULONG_PTR v7; // r14
  __int64 v8; // rcx
  unsigned __int16 *v9; // rcx
  unsigned int *v10; // r14
  unsigned int v11; // r15d
  int v12; // ecx
  __int64 v13; // rax
  PVOID v14; // rcx
  struct _ERESOURCE *v15; // rcx
  __int64 v16; // [rsp+0h] [rbp-3F8h] BYREF
  size_t v17; // [rsp+40h] [rbp-3B8h]
  char v18; // [rsp+50h] [rbp-3A8h]
  char v19; // [rsp+51h] [rbp-3A7h]
  int v20; // [rsp+54h] [rbp-3A4h]
  char v21; // [rsp+58h] [rbp-3A0h]
  PVOID Bcb; // [rsp+60h] [rbp-398h] BYREF
  unsigned int v23; // [rsp+68h] [rbp-390h]
  __int64 v24; // [rsp+70h] [rbp-388h]
  __int128 v25; // [rsp+78h] [rbp-380h] BYREF
  unsigned int *v26; // [rsp+88h] [rbp-370h]
  unsigned __int64 v27[2]; // [rsp+90h] [rbp-368h] BYREF
  STRING String2; // [rsp+A0h] [rbp-358h] BYREF
  unsigned int *v29; // [rsp+B0h] [rbp-348h]
  __int64 *v30; // [rsp+B8h] [rbp-340h]
  _OWORD v31[2]; // [rsp+C0h] [rbp-338h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-318h]
  _QWORD v33[12]; // [rsp+F0h] [rbp-308h] BYREF
  _BYTE v34[640]; // [rsp+150h] [rbp-2A8h] BYREF

  v30 = &v16;
  v24 = a1;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  memset(v34, 0, sizeof(v34));
  v25 = 0LL;
  String2 = 0LL;
  memset(v33, 0, 0x58uLL);
  v2 = *(_DWORD *)(a1 + 4);
  if ( (v2 & 0x18020181) != 0
    || (v2 & 8) != 0 && (*(_DWORD *)(a1 + 176) & 0x400) == 0 && !*(_WORD *)(a1 + 180)
    || (*(_DWORD *)(a1 + 176) & 0x30000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x18020181) == 0 )
    {
      v3 = a1;
      if ( *(_WORD *)a1 != 1794 )
        v3 = *(_QWORD *)(a1 + 176);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 104) + 64LL), 1u);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
      if ( *(_WORD *)a1 == 1794 )
        v4 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
      else
        v4 = *(struct _ERESOURCE **)(a1 + 8);
      ExReleaseResourceLite(v4);
    }
    return 0;
  }
  else
  {
    v27[1] = (unsigned __int64)v34;
    Bcb = 0LL;
    v18 = 0;
    v19 = 0;
    v6 = 0x10000000;
    v20 = 0x10000000;
    v7 = NtfsInitializeTopLevelIrp((__int64)v31, 3, *(_QWORD *)(a1 + 96));
    v27[0] = (unsigned __int64)v34;
    memset(v34, 0, 0x218uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v27) )
      *(_WORD *)(v27[0] + 2) = 640;
    NtfsSetIrpContextVcb((__int64)v34, *(_QWORD *)(a1 + 96));
    KeEnterCriticalRegion();
    NtfsUpdateIrpContextWithTopLevel((__int64)v34, v7);
    NtfsAcquireResourceShared(v8, a1, 1u);
    v19 = 1;
    v18 = 1;
    LODWORD(v17) = 0;
    if ( NtfsLookupInFileRecord((__int64)v34, a1, (_DWORD *)(a1 + 8), 208, 0LL, 0LL, 0, 0LL, v17, (__int64)v33) )
    {
      v9 = (unsigned __int16 *)(v33[0] + *(unsigned __int16 *)(v33[0] + 20LL));
      LODWORD(v25) = *v9;
      WORD2(v25) = v9[1];
      DWORD2(v25) = *((_DWORD *)v9 + 1);
      v10 = (unsigned int *)NtfsMapExistingEas((__int64)v34, a1, &Bcb, (_DWORD *)&v25 + 3);
      v26 = v10;
      v11 = 0;
      v23 = 0;
      v29 = v10;
      while ( v11 < HIDWORD(v25) && *v10 && v11 + *v10 <= HIDWORD(v25) )
      {
        v12 = *((unsigned __int8 *)v10 + 5);
        if ( v12 + v11 + 8 > HIDWORD(v25) )
        {
          v20 = 0;
          v21 = 1;
          local_unwind_0();
          break;
        }
        String2.Length = *((unsigned __int8 *)v10 + 5);
        String2.MaximumLength = v12;
        String2.Buffer = (PCHAR)(v10 + 2);
        if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
        {
          v6 = 0x20000000;
          v20 = 0x20000000;
          break;
        }
        v13 = *v10;
        v11 += v13;
        v23 = v11;
        v10 = (unsigned int *)((char *)v10 + v13);
        v29 = v10;
      }
    }
    v14 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext(v14, v33);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    *(_DWORD *)(a1 + 4) |= v6;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    if ( *(_WORD *)a1 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(a1 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext((__int64)v34, 0);
    KeLeaveCriticalRegion();
    return (v6 & 0x20000000) != 0;
  }
}
