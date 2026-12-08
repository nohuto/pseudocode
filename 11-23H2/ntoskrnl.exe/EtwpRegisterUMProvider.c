/*
 * XREFs of EtwpRegisterUMProvider
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwEventEnabled
 *     EtwpAddUmRegEntry
 *     EtwpApplyScopeFilters
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpCopySchematizedFilters
 *     EtwpEventWriteTemplateSessAndProv
 *     EtwpFindOrCreateGuidEntry
 *     EtwpGetSchematizedFilterSize
 *     EtwpTrackProviderRegistration
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateEnableMask
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 */

__int64 __fastcall EtwpRegisterUMProvider(__int64 a1, ULONGLONG a2, unsigned int a3, char a4, _DWORD *a5)
{
  int v8; // edi
  bool v9; // zf
  __int64 v10; // rax
  int v11; // r14d
  ULONG_PTR v12; // r15
  struct _KTHREAD *v13; // rax
  ULONG_PTR v14; // rsi
  _DWORD *v15; // r14
  ULONG_PTR v16; // rsi
  ULONG_PTR v17; // rcx
  int SchematizedFilterSize; // eax
  unsigned int v19; // ecx
  _BYTE *v20; // rdi
  char v21; // dl
  __int64 v22; // rcx
  unsigned __int8 v23; // r12
  __int64 v24; // rax
  _DWORD *v25; // r13
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  _QWORD *v29; // rcx
  __int64 v30; // rax
  int v32; // edx
  struct _KTHREAD *CurrentThread; // rax
  char v34; // dl
  __int16 v35; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-28h] BYREF
  PVOID Object; // [rsp+40h] [rbp-20h] BYREF
  __int64 v38; // [rsp+48h] [rbp-18h] BYREF
  ULONG_PTR v39; // [rsp+50h] [rbp-10h]
  __int64 v40; // [rsp+98h] [rbp+38h] BYREF

  BugCheckParameter2 = 0LL;
  v38 = 0LL;
  v8 = *(_DWORD *)(a2 + 16);
  v35 = *(_WORD *)(a2 + 20);
  v10 = *(_QWORD *)a2 - *(_QWORD *)&SecurityProviderGuid.Data1;
  v9 = *(_QWORD *)a2 == *(_QWORD *)&SecurityProviderGuid.Data1;
  Object = 0LL;
  LOBYTE(v40) = 0;
  if ( v9 )
  {
    v10 = *(_QWORD *)(a2 + 8) - *(_QWORD *)SecurityProviderGuid.Data4;
  }
  if ( !v10 )
  {
    return 3221225506LL;
  }
  v11 = EtwpFindOrCreateGuidEntry(a1, (unsigned int *)a2, (unsigned int)(v8 - 2) > 1, 1, &BugCheckParameter2);
  if ( !v11 )
  {
    v12 = BugCheckParameter2;
    if ( *(_QWORD *)(BugCheckParameter2 + 400) )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(v12 + 400) + 408LL), 0);
      *(_QWORD *)(*(_QWORD *)(v12 + 400) + 416LL) = KeGetCurrentThread();
    }
    v13 = KeGetCurrentThread();
    v14 = BugCheckParameter2;
    v39 = BugCheckParameter2;
    --v13->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v14 + 408), 0);
    v15 = a5;
    *(_QWORD *)(v14 + 416) = KeGetCurrentThread();
    v16 = BugCheckParameter2;
    v17 = BugCheckParameter2;
    *v15 = 160;
    SchematizedFilterSize = EtwpGetSchematizedFilterSize(v17, 0xFFu);
    v19 = 160;
    if ( SchematizedFilterSize )
    {
      v19 = SchematizedFilterSize + 176;
      *v15 = SchematizedFilterSize + 176;
    }
    if ( v19 > a3 )
    {
      v11 = -1073741789;
    }
    else
    {
      v11 = EtwpAddUmRegEntry(v16, v8, v35, *(_QWORD *)(a2 + 32), &Object, &v38);
      if ( v11 >= 0 )
      {
        if ( a4 )
        {
          _InterlockedOr16((volatile signed __int16 *)Object + 49, 0x100u);
          v16 = BugCheckParameter2;
        }
        v20 = Object;
        *(_QWORD *)(a2 + 24) = v38;
        if ( *(_DWORD *)(v16 + 96) )
        {
          EtwpUpdateEnableMask(v16, (v20[98] & 8) != 0, 0, 1, v20 + 100);
        }
        v21 = v20[98];
        LOBYTE(v35) = v20[100];
        EtwpApplyScopeFilters((__int64)v20, (v21 & 8) != 0, 0, 0, &v35);
        v22 = *(_QWORD *)(v12 + 400);
        if ( v22 )
        {
          if ( *(_DWORD *)(v22 + 96) )
          {
            EtwpUpdateEnableMask(v22, (v20[98] & 8) != 0, 1, 1, v20 + 102);
          }
          v34 = v20[98];
          LOBYTE(v40) = v20[102];
          EtwpApplyScopeFilters((__int64)v20, (v34 & 8) != 0, 0, 1, &v40);
        }
        if ( (v20[98] & 8) != 0 )
        {
          v20[100] = v35;
          v20[102] = v40;
        }
        else
        {
          v20[100] &= v35;
          v20[102] &= v40;
        }
        v23 = v20[100];
        if ( v23 || v20[102] )
        {
          EtwpComputeRegEntryEnableInfo((__int64)v20, a2 + 112);
          v32 = *(_BYTE *)(v16 + 91) & 1;
          BYTE3(v40) = 0;
          *(_DWORD *)(a2 + 152) = v32;
          LOWORD(v40) = *(_WORD *)(v16 + 88);
          BYTE2(v40) = *(_BYTE *)(v16 + 90);
          HIDWORD(v40) = *(_DWORD *)(v16 + 80);
          v24 = v40;
        }
        else
        {
          v24 = 0LL;
          *(_OWORD *)(a2 + 112) = 0LL;
          *(_OWORD *)(a2 + 128) = 0LL;
          *(_DWORD *)(a2 + 152) = 0;
        }
        v25 = a5;
        *(_QWORD *)(a2 + 144) = v24;
        *v25 = 160;
        v26 = EtwpGetSchematizedFilterSize(v16, v23);
        if ( v26 )
        {
          *v25 = v26 + 176;
          *(_DWORD *)(a2 + 172) = 0x80000000;
          *(_DWORD *)(a2 + 168) = v26;
          *(_QWORD *)(a2 + 160) = 136LL;
          EtwpCopySchematizedFilters((char *)(a2 + 176), v16, v23);
          v26 = 1;
        }
        *(_DWORD *)(a2 + 156) = v26;
        *(_DWORD *)(a2 + 44) = *v25;
        EtwpTrackProviderRegistration((__int64)v20);
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER) )
        {
          EtwpEventWriteTemplateSessAndProv(v27, &ETW_EVENT_PROVIDER_REGISTER, v28, 1, 0LL, a2);
        }
      }
    }
    v29 = (_QWORD *)(v39 + 408);
    *(_QWORD *)(v39 + 416) = 0LL;
    ExReleasePushLockEx(v29, 0LL);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v30 = *(_QWORD *)(v12 + 400);
    if ( v30 )
    {
      *(_QWORD *)(v30 + 416) = 0LL;
      ExReleasePushLockEx((_QWORD *)(*(_QWORD *)(v12 + 400) + 408LL), 0LL);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
  if ( BugCheckParameter2 )
  {
    EtwpUnreferenceGuidEntry((_QWORD *)BugCheckParameter2);
  }
  return (unsigned int)v11;
}
