/*
 * XREFs of FlpCreateInterface @ 0x1C00A4448
 * Callers:
 *     FlBindAdapter @ 0x1C00A3710 (FlBindAdapter.c)
 *     FlRdmaBindAdapter @ 0x1C00AB5B0 (FlRdmaBindAdapter.c)
 *     FllpCreateLoopbackInterface @ 0x1C00C03F0 (FllpCreateLoopbackInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpCreateInterface(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 v3; // rax
  __int64 v4; // rdi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 v6; // r8
  bool v7; // zf
  PIO_WORKITEM WorkItem; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  char v12; // al
  const wchar_t *v14; // r9
  struct _IO_WORKITEM *v15; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v16; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v17; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-18h] BYREF
  int v20; // [rsp+38h] [rbp-10h]
  int v21; // [rsp+3Ch] [rbp-Ch]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+58h] [rbp+10h] BYREF

  HashTable = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v21 = 0;
  v20 = 0;
  v19 = 1LL;
  v3 = ExAllocatePool3(64LL, 32 * (MaximumProcessorCount + 43), 1735289926LL, &v19, 1);
  v4 = v3;
  if ( !v3 )
    return 0LL;
  *(_QWORD *)(v3 + 880) = v3 + 1376;
  *(_QWORD *)(v3 + 80) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  *(_QWORD *)(v4 + 72) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  v7 = *(_QWORD *)(v4 + 80) == 0LL;
  *(_QWORD *)(v4 + 64) = CacheAwareRundownProtection;
  if ( v7 || !*(_QWORD *)(v4 + 72) || !CacheAwareRundownProtection )
  {
    if ( byte_1C0219083 >= 0 )
      goto LABEL_20;
    v14 = L"interface locks (FLNG)";
    goto LABEL_19;
  }
  WorkItem = IoAllocateWorkItem(FlpDeviceObject);
  *(_QWORD *)(v4 + 96) = WorkItem;
  if ( !WorkItem )
  {
    if ( byte_1C0219083 >= 0 )
      goto LABEL_20;
    v14 = L"interface work item (FLNG)";
LABEL_19:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v14);
    goto LABEL_20;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v4 + 160);
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    if ( byte_1C0219083 < 0 )
    {
      v14 = L"client interface set (FLNG)";
      goto LABEL_19;
    }
LABEL_20:
    v15 = *(struct _IO_WORKITEM **)(v4 + 96);
    if ( v15 )
      IoFreeWorkItem(v15);
    v16 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v4 + 80);
    if ( v16 )
      ExFreeCacheAwareRundownProtection(v16);
    v17 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v4 + 72);
    if ( v17 )
      ExFreeCacheAwareRundownProtection(v17);
    v18 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v4 + 64);
    if ( v18 )
      ExFreeCacheAwareRundownProtection(v18);
    ExFreePoolWithTag((PVOID)v4, 0);
    return 0LL;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL)) )
  {
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 160));
    goto LABEL_20;
  }
  *(_QWORD *)(v4 + 32) = a1;
  *(_QWORD *)(v4 + 24) = v4 + 16;
  *(_QWORD *)(v4 + 16) = v4 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 40));
  *(_DWORD *)(v4 + 48) = 0;
  v9 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v4 + 80);
  *(_DWORD *)(v4 + 56) = 1;
  *(_DWORD *)(v4 + 88) = 1;
  ExWaitForRundownProtectionReleaseCacheAware(v9);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72));
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 64));
  *(_DWORD *)(v4 + 772) = 1;
  *(_QWORD *)(v4 + 808) = v4 + 800;
  *(_QWORD *)(v4 + 800) = v4 + 800;
  *(_QWORD *)(v4 + 112) = v4 + 104;
  *(_QWORD *)(v4 + 104) = v4 + 104;
  KeInitializeEvent((PRKEVENT)(v4 + 128), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v4 + 776), SynchronizationEvent, 0);
  *(_DWORD *)(v4 + 152) = 0;
  v10 = (_QWORD *)(v4 + 248);
  *(_DWORD *)(v4 + 232) = -1;
  v11 = 29LL;
  *(_DWORD *)(v4 + 240) = 0;
  do
  {
    v10[1] = v10;
    *v10 = v10;
    v10 += 2;
    --v11;
  }
  while ( v11 );
  *(_BYTE *)(v4 + 993) = 1;
  *(_BYTE *)(v4 + 995) = 64;
  v12 = *(_BYTE *)(a1 + 384);
  *(_DWORD *)(v4 + 1008) = 0;
  *(_DWORD *)(v4 + 1012) = 0;
  *(_BYTE *)(v4 + 996) = v12;
  *(_DWORD *)(v4 + 1020) = *(_DWORD *)(v4 + 1020) & 0xFFFFFA00 | 0x1FF;
  return v4;
}
