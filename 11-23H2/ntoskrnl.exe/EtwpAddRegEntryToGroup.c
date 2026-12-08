/*
 * XREFs of EtwpAddRegEntryToGroup
 * Callers:
 *     EtwpSetProviderTraitsCommon
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwEventEnabled
 *     EtwpAccessCheckFromState
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpApplyScopeFilters
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpCopySchematizedFilters
 *     EtwpFindOrCreateGuidEntry
 *     EtwpGetSchematizedFilterSize
 *     EtwpIsGuidAllowed
 *     EtwpProviderArrivalCallback
 *     EtwpReferenceGuidEntry
 *     EtwpReleaseLoggerContext
 *     EtwpUnreferenceGuidEntry
 *     EtwWrite
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExReleasePushLockEx
 *     ExReleaseRundownProtection_0
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 */

__int64 __fastcall EtwpAddRegEntryToGroup(__int64 a1, unsigned int *a2, __int64 a3, unsigned int a4, unsigned int *a5)
{
  char v7; // r13
  __int64 v8; // r14
  _BOOL8 v9; // r9
  int v10; // ebx
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v12; // rbx
  struct _KTHREAD *v13; // rax
  int SchematizedFilterSize; // eax
  ULONG_PTR v15; // r15
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rax
  unsigned __int8 v19; // di
  unsigned __int16 *v20; // rbx
  __int64 v21; // rax
  unsigned __int8 v22; // r8
  unsigned __int8 v23; // bl
  __int64 v24; // rdi
  unsigned __int8 v25; // r8
  __int64 v26; // rbx
  unsigned int *v27; // r12
  int v28; // eax
  _QWORD *v29; // rcx
  REGHANDLE v30; // rdi
  unsigned int *v32; // r15
  __int64 v33; // rdx
  _TOKEN_ACCESS_INFORMATION *v34; // r8
  int v35; // r12d
  unsigned int *v36; // r14
  __int16 v37; // ax
  void (__fastcall *v38)(GUID *, __int64, _QWORD, _QWORD, _QWORD, __int128 *, _QWORD); // rbx
  char *v39; // rdi
  unsigned int v40; // r14d
  __int128 *v41; // r12
  __int64 v42; // rax
  char v43; // r13
  unsigned __int16 *v44; // r15
  unsigned __int8 i; // r14
  unsigned int *v46; // rdi
  __int64 v47; // rdx
  _TOKEN_ACCESS_INFORMATION *v48; // r8
  int v49; // r12d
  _KPROCESS *v50; // rcx
  unsigned __int8 v51; // di
  __int64 v52; // r14
  unsigned int *v53; // rbx
  __int16 v54; // ax
  _KPROCESS *v55; // rcx
  char *Pool2; // rax
  unsigned __int8 v57; // r8
  __int64 v58; // rdx
  ULONGLONG v59; // rax
  __int64 v60; // rax
  _BYTE v61[8]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v63; // [rsp+50h] [rbp-B0h]
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp-A8h]
  __int128 *v65; // [rsp+60h] [rbp-A0h]
  unsigned int *v66; // [rsp+68h] [rbp-98h]
  ULONG_PTR v67; // [rsp+70h] [rbp-90h]
  __int128 v68; // [rsp+80h] [rbp-80h] BYREF
  __int128 v69; // [rsp+90h] [rbp-70h]
  __int128 v70; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v71[3]; // [rsp+B0h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v72[3]; // [rsp+E0h] [rbp-20h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+110h] [rbp+10h] BYREF
  __int64 v74; // [rsp+120h] [rbp+20h]
  __int64 v75; // [rsp+128h] [rbp+28h]

  v7 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 392LL);
  v9 = (*(_BYTE *)(a1 + 98) & 2) != 0;
  *(_QWORD *)&v70 = a3;
  v66 = a5;
  BugCheckParameter2 = 0LL;
  v65 = 0LL;
  v63 = v8;
  v10 = EtwpFindOrCreateGuidEntry(v8, a2, 2, v9, &BugCheckParameter2);
  if ( !v10 )
  {
    *a5 = 120;
    CurrentThread = KeGetCurrentThread();
    v12 = BugCheckParameter2;
    v67 = BugCheckParameter2;
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 408), 0);
    *(_QWORD *)(v12 + 416) = KeGetCurrentThread();
    v13 = KeGetCurrentThread();
    --v13->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a1 + 32) + 408LL), 0);
    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 416LL) = KeGetCurrentThread();
    if ( *(_QWORD *)(a1 + 40) )
    {
      v10 = 0;
      v15 = BugCheckParameter2;
    }
    else
    {
      SchematizedFilterSize = EtwpGetSchematizedFilterSize(*(_QWORD *)(a1 + 32), *(_BYTE *)(a1 + 100));
      LODWORD(NumberOfBytes) = SchematizedFilterSize;
      if ( SchematizedFilterSize )
      {
        *a5 += SchematizedFilterSize + 16;
      }
      if ( (*(_BYTE *)(a1 + 98) & 2) != 0 && *a5 > a4 )
      {
        v15 = BugCheckParameter2;
        v10 = -1073741789;
      }
      else
      {
        v15 = BugCheckParameter2;
        EtwpReferenceGuidEntry(BugCheckParameter2);
        v16 = (_QWORD *)(v15 + 56);
        *(_QWORD *)(a1 + 40) = v15;
        v17 = *(_QWORD *)(v15 + 56);
        v18 = (_QWORD *)(a1 + 16);
        if ( *(_QWORD *)(v17 + 8) != v15 + 56 )
        {
          __fastfail(3u);
        }
        *v18 = v17;
        *(_QWORD *)(a1 + 24) = v16;
        *(_QWORD *)(v17 + 8) = v18;
        *v16 = v18;
        if ( *(_DWORD *)(v15 + 96) || (v42 = *(_QWORD *)(v15 + 400)) != 0 && *(_DWORD *)(v42 + 96) )
        {
          v19 = 0;
          v20 = (unsigned __int16 *)(v15 + 134);
          do
          {
            if ( *(_DWORD *)(v20 - 3) )
            {
              v32 = EtwpAcquireLoggerContextByLoggerId(v8, *v20, 0);
              if ( EtwpIsGuidAllowed((__int64)v32, (const void *)(*(_QWORD *)(a1 + 32) + 40LL)) )
              {
                ExAcquirePushLockSharedEx((PULONG_PTR)v32 + 86, 0);
                v34 = (_TOKEN_ACCESS_INFORMATION *)*((_QWORD *)v32 + 97);
                if ( v34 )
                {
                  v35 = EtwpAccessCheckFromState((unsigned int *)(*(_QWORD *)(a1 + 32) + 40LL), v33, v34);
                }
                else
                {
                  v35 = -1073741790;
                }
                if ( _InterlockedCompareExchange64((volatile signed __int64 *)v32 + 86, 0LL, 17LL) != 17 )
                {
                  ExfReleasePushLockShared((signed __int64 *)v32 + 86);
                }
                KeAbPostRelease((ULONG_PTR)(v32 + 172));
                if ( v35 < 0 )
                {
                  EtwpReleaseLoggerContext(v32, 0);
                }
                else
                {
                  v7 += 1 << v19;
                  ExReleaseRundownProtectionCacheAwareEx(
                    *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v32 + 137) + 448LL) + 8LL * *v32),
                    1u);
                }
                v8 = v63;
              }
              else
              {
                EtwpReleaseLoggerContext(v32, 0);
              }
            }
            ++v19;
            v20 += 16;
          }
          while ( v19 < 8u );
          v61[0] = v7;
          EtwpApplyScopeFilters(a1, 0, 2, 0, v61);
          v15 = BugCheckParameter2;
          *(_BYTE *)(a1 + 101) = v7 & v61[0];
          v21 = *(_QWORD *)(v15 + 400);
          if ( v21 )
          {
            v43 = 0;
            v44 = (unsigned __int16 *)(v21 + 134);
            for ( i = 0; i < 8u; ++i )
            {
              if ( *(_DWORD *)(v44 - 3) )
              {
                v46 = EtwpAcquireLoggerContextByLoggerId(EtwpHostSiloState, *v44, 0);
                if ( EtwpIsGuidAllowed((__int64)v46, (const void *)(*(_QWORD *)(a1 + 32) + 40LL)) )
                {
                  ExAcquirePushLockSharedEx((PULONG_PTR)v46 + 86, 0);
                  v48 = (_TOKEN_ACCESS_INFORMATION *)*((_QWORD *)v46 + 97);
                  if ( v48 )
                  {
                    v49 = EtwpAccessCheckFromState((unsigned int *)(*(_QWORD *)(a1 + 32) + 40LL), v47, v48);
                  }
                  else
                  {
                    v49 = -1073741790;
                  }
                  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v46 + 86, 0LL, 17LL) != 17 )
                  {
                    ExfReleasePushLockShared((signed __int64 *)v46 + 86);
                  }
                  KeAbPostRelease((ULONG_PTR)(v46 + 172));
                  if ( v49 >= 0 )
                  {
                    v43 += 1 << i;
                  }
                }
                EtwpReleaseLoggerContext(v46, 0);
              }
              v44 += 16;
            }
            v61[0] = v43;
            EtwpApplyScopeFilters(a1, 0, 2, 1, v61);
            v15 = BugCheckParameter2;
            v8 = v63;
            *(_BYTE *)(a1 + 103) = v43 & v61[0];
          }
          v22 = *(_BYTE *)(a1 + 101);
          if ( v22 )
          {
            v23 = 0;
            v24 = 0LL;
            do
            {
              if ( ((unsigned __int8)(1 << v23) & v22) != 0 )
              {
                v36 = EtwpAcquireLoggerContextByLoggerId(v8, *(unsigned __int16 *)(v24 + *(_QWORD *)(a1 + 40) + 134), 0);
                v37 = *(_WORD *)(a1 + 98);
                if ( (v37 & 0x20) != 0 || (v36[204] & 0x2000000) != 0 )
                {
                  if ( (v37 & 1) != 0 )
                  {
                    EtwpProviderArrivalCallback((__int64)v36, 0, a1);
                  }
                  else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 1112LL)) )
                  {
                    v50 = *(_KPROCESS **)(a1 + 80);
                    memset(v71, 0, sizeof(v71));
                    KiStackAttachProcess(v50, 0, (__int64)v71);
                    EtwpProviderArrivalCallback((__int64)v36, 1, a1);
                    KiUnstackDetachProcess((__int64 *)v71, 0);
                    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 1112LL));
                  }
                }
                ExReleaseRundownProtectionCacheAwareEx(
                  *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v36 + 137) + 448LL) + 8LL * *v36),
                  1u);
                v22 = *(_BYTE *)(a1 + 101);
              }
              v8 = v63;
              ++v23;
              v24 += 32LL;
            }
            while ( v23 < 8u );
          }
          else if ( !*(_BYTE *)(a1 + 103) )
          {
            v10 = 0;
            *v66 = 0;
            goto LABEL_22;
          }
          v25 = *(_BYTE *)(a1 + 103);
          if ( v25 )
          {
            v51 = 0;
            v52 = 0LL;
            do
            {
              if ( ((unsigned __int8)(1 << v51) & v25) != 0 )
              {
                v53 = EtwpAcquireLoggerContextByLoggerId(
                        EtwpHostSiloState,
                        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 400LL) + v52 + 134),
                        0);
                v54 = *(_WORD *)(a1 + 98);
                if ( (v54 & 0x20) != 0 || (v53[204] & 0x2000000) != 0 )
                {
                  if ( (v54 & 1) != 0 )
                  {
                    EtwpProviderArrivalCallback((__int64)v53, 0, a1);
                  }
                  else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 1112LL)) )
                  {
                    v55 = *(_KPROCESS **)(a1 + 80);
                    memset(v72, 0, sizeof(v72));
                    KiStackAttachProcess(v55, 0, (__int64)v72);
                    EtwpProviderArrivalCallback((__int64)v53, 1, a1);
                    KiUnstackDetachProcess((__int64 *)v72, 0);
                    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 1112LL));
                  }
                }
                EtwpReleaseLoggerContext(v53, 0);
                v25 = *(_BYTE *)(a1 + 103);
              }
              ++v51;
              v52 += 32LL;
            }
            while ( v51 < 8u );
          }
          if ( (*(_BYTE *)(a1 + 98) & 1) != 0 )
          {
            v38 = *(void (__fastcall **)(GUID *, __int64, _QWORD, _QWORD, _QWORD, __int128 *, _QWORD))(a1 + 88);
            if ( v38 )
            {
              v39 = 0LL;
              v70 = 0LL;
              v68 = 0LL;
              v69 = 0LL;
              EtwpComputeRegEntryEnableInfo(a1, (__int64)&v68);
              v40 = NumberOfBytes;
              if ( (_DWORD)NumberOfBytes )
              {
                Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'FwtE');
                v39 = Pool2;
                if ( Pool2 )
                {
                  v57 = *(_BYTE *)(a1 + 100);
                  v41 = &v70;
                  v58 = *(_QWORD *)(a1 + 32);
                  *(_QWORD *)&v70 = Pool2;
                  *((_QWORD *)&v70 + 1) = v40 | 0x8000000000000000uLL;
                  EtwpCopySchematizedFilters(Pool2, v58, v57);
                }
                else
                {
                  v41 = v65;
                }
              }
              else
              {
                v41 = 0LL;
              }
              v38(&NullGuid, 1LL, BYTE4(v68), v69, *((_QWORD *)&v69 + 1), v41, *(_QWORD *)(a1 + 80));
              if ( v39 )
              {
                ExFreePoolWithTag(v39, 0);
              }
            }
          }
          else
          {
            v26 = v70;
            EtwpComputeRegEntryEnableInfo(a1, v70 + 72);
            v27 = v66;
            *v66 = 120;
            v28 = EtwpGetSchematizedFilterSize(*(_QWORD *)(a1 + 32), *(_BYTE *)(a1 + 100));
            if ( v28 )
            {
              *v27 = v28 + 136;
              *(_DWORD *)(v26 + 132) = 0x80000000;
              *(_DWORD *)(v26 + 128) = v28;
              *(_QWORD *)(v26 + 120) = 136LL;
              EtwpCopySchematizedFilters((char *)(v26 + 136), *(_QWORD *)(a1 + 32), *(_BYTE *)(a1 + 100));
              *(_DWORD *)(v26 + 116) = 1;
            }
            else
            {
              *(_DWORD *)(v26 + 116) = 0;
            }
          }
        }
        else
        {
          *a5 = 0;
        }
        v10 = 0;
      }
    }
LABEL_22:
    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 416LL) = 0LL;
    ExReleasePushLockEx((_QWORD *)(*(_QWORD *)(a1 + 32) + 408LL), 0LL);
    KeLeaveCriticalRegion();
    v29 = (_QWORD *)(v67 + 408);
    *(_QWORD *)(v67 + 416) = 0LL;
    ExReleasePushLockEx(v29, 0LL);
    KeLeaveCriticalRegion();
    goto LABEL_23;
  }
  v15 = BugCheckParameter2;
LABEL_23:
  if ( v15 )
  {
    EtwpUnreferenceGuidEntry((_QWORD *)v15);
  }
  if ( v10 >= 0 )
  {
    v30 = EtwpEventTracingProvRegHandle;
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_GROUP_JOIN) )
    {
      v59 = *(_QWORD *)(a1 + 32) + 40LL;
      *(_QWORD *)&UserData.Size = 16LL;
      UserData.Ptr = v59;
      v60 = *(_QWORD *)(a1 + 40);
      v75 = 16LL;
      v74 = v60 + 40;
      EtwWrite(v30, &ETW_EVENT_GROUP_JOIN, 0LL, 2u, &UserData);
    }
  }
  return (unsigned int)v10;
}
