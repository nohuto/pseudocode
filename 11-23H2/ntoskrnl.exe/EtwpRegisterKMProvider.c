/*
 * XREFs of EtwpRegisterKMProvider
 * Callers:
 *     EtwRegister
 *     EtwRegisterClassicProvider
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwEventEnabled
 *     EtwpAddKmRegEntry
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpCopySchematizedFilters
 *     EtwpEventWriteTemplateSessAndProv
 *     EtwpFindOrCreateGuidEntry
 *     EtwpGetSchematizedFilterSize
 *     EtwpTrackProviderRegistration
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateEnableMask
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall EtwpRegisterKMProvider(
        __int64 a1,
        ULONGLONG a2,
        int a3,
        void (__fastcall *a4)(ULONG_PTR, __int64, __int64 *, __int64),
        __int64 a5,
        __int64 a6,
        __int128 **a7)
{
  bool v10; // zf
  __int64 v11; // rax
  unsigned int v12; // edi
  ULONG_PTR v13; // rsi
  struct _KTHREAD *v14; // rax
  ULONG_PTR v15; // rdi
  int v16; // edx
  ULONG_PTR v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  ULONG_PTR v22; // rax
  __int64 v23; // rax
  unsigned __int8 v25; // cl
  __int16 v26; // ax
  __int64 v27; // rdx
  int v28; // r8d
  char *Pool2; // r14
  unsigned int SchematizedFilterSize; // eax
  __int64 v31; // r8
  unsigned int v32; // r12d
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int8 v34; // r8
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-51h] BYREF
  __int128 *v36; // [rsp+48h] [rbp-49h] BYREF
  ULONG_PTR v37; // [rsp+50h] [rbp-41h]
  __int128 v38; // [rsp+58h] [rbp-39h] BYREF
  __int128 v39; // [rsp+68h] [rbp-29h]
  __int64 v40; // [rsp+78h] [rbp-19h] BYREF
  int v41; // [rsp+80h] [rbp-11h]
  int v42; // [rsp+84h] [rbp-Dh]
  __int128 v43; // [rsp+88h] [rbp-9h] BYREF

  v40 = a5;
  BugCheckParameter2 = 0LL;
  *a7 = 0LL;
  v11 = *(_QWORD *)a2 - *(_QWORD *)&SecurityProviderGuid.Data1;
  v10 = *(_QWORD *)a2 == *(_QWORD *)&SecurityProviderGuid.Data1;
  v36 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( v10 )
  {
    v11 = *(_QWORD *)(a2 + 8) - *(_QWORD *)SecurityProviderGuid.Data4;
  }
  if ( !v11 )
  {
    return 3221225506LL;
  }
  if ( !a4 && a5 || a3 != 3 && (a3 != 2 || !a4) )
  {
    return 3221225485LL;
  }
  v12 = EtwpFindOrCreateGuidEntry(a1, (unsigned int *)a2, 0, 0, &BugCheckParameter2);
  if ( v12 )
  {
    v17 = BugCheckParameter2;
  }
  else
  {
    v13 = BugCheckParameter2;
    if ( *(_QWORD *)(BugCheckParameter2 + 400) )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(v13 + 400) + 408LL), 0);
      *(_QWORD *)(*(_QWORD *)(v13 + 400) + 416LL) = KeGetCurrentThread();
    }
    v14 = KeGetCurrentThread();
    v15 = BugCheckParameter2;
    v37 = BugCheckParameter2;
    --v14->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v15 + 408), 0);
    v16 = a3;
    v17 = BugCheckParameter2;
    *(_QWORD *)(v15 + 416) = KeGetCurrentThread();
    LODWORD(BugCheckParameter2) = EtwpAddKmRegEntry(v17, v16, (__int64)a4, a5, &v36);
    v12 = BugCheckParameter2;
    if ( (BugCheckParameter2 & 0x80000000) == 0LL )
    {
      v18 = (__int64)v36;
      *((_QWORD *)v36 + 6) = a6;
      *a7 = (__int128 *)v18;
      if ( *(_DWORD *)(v17 + 96) )
      {
        EtwpUpdateEnableMask(v17, (*(_BYTE *)(v18 + 98) & 8) != 0, 0, 0, (_BYTE *)(v18 + 100));
      }
      v19 = *(_QWORD *)(v13 + 400);
      if ( v19 && *(_DWORD *)(v19 + 96) )
      {
        EtwpUpdateEnableMask(v19, (*(_BYTE *)(v18 + 98) & 8) != 0, 1, 0, (_BYTE *)(v18 + 102));
      }
      EtwpComputeRegEntryEnableInfo(v18, (__int64)&v38);
      EtwpTrackProviderRegistration(v18);
      if ( a4 )
      {
        if ( (*(_BYTE *)(v18 + 98) & 8) != 0 )
        {
          if ( (*(_BYTE *)(v17 + 91) & 1) != 0 )
          {
            v25 = *(_BYTE *)(v17 + 90);
            v26 = *(_WORD *)(v17 + 88);
            v27 = *(unsigned int *)(v17 + 80);
            v28 = *(_DWORD *)(v17 + 84);
            v42 = 0;
            LOWORD(v40) = v26;
            WORD1(v40) = v25;
            HIDWORD(v40) = v27;
            LOBYTE(v27) = 1;
            v41 = v28;
            a4(v17 + 40, v27, &v40, a5);
          }
        }
        else if ( (_DWORD)v38 )
        {
          Pool2 = 0LL;
          v36 = 0LL;
          v43 = 0LL;
          SchematizedFilterSize = EtwpGetSchematizedFilterSize(v17, *(_BYTE *)(v18 + 100));
          v32 = SchematizedFilterSize;
          if ( SchematizedFilterSize )
          {
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, SchematizedFilterSize, 'FwtE');
            if ( Pool2 )
            {
              *(_QWORD *)&v43 = Pool2;
              *((_QWORD *)&v43 + 1) = v32 | 0x8000000000000000uLL;
              v34 = *(_BYTE *)(v18 + 100);
              v36 = &v43;
              EtwpCopySchematizedFilters(Pool2, v17, v34);
            }
          }
          LOBYTE(v31) = BYTE4(v38);
          ((void (__fastcall *)(GUID *, __int64, __int64, _QWORD, _QWORD, __int128 *, __int64))a4)(
            &NullGuid,
            1LL,
            v31,
            v39,
            *((_QWORD *)&v39 + 1),
            v36,
            v40);
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
        }
      }
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER) )
      {
        EtwpEventWriteTemplateSessAndProv(v20, &ETW_EVENT_PROVIDER_REGISTER, v21, 1, 0LL, a2);
      }
      v12 = BugCheckParameter2;
    }
    v22 = v37;
    *(_QWORD *)(v37 + 416) = 0LL;
    ExReleasePushLockEx((_QWORD *)(v22 + 408), 0LL);
    KeLeaveCriticalRegion();
    v23 = *(_QWORD *)(v13 + 400);
    if ( v23 )
    {
      *(_QWORD *)(v23 + 416) = 0LL;
      ExReleasePushLockEx((_QWORD *)(*(_QWORD *)(v13 + 400) + 408LL), 0LL);
      KeLeaveCriticalRegion();
    }
  }
  if ( v17 )
  {
    EtwpUnreferenceGuidEntry((_QWORD *)v17);
  }
  return v12;
}
