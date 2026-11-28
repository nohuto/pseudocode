/*
 * XREFs of FlpCreateInterface @ 0x1C008C6C8
 * Callers:
 *     FlBindAdapter @ 0x1C008C2C0 (FlBindAdapter.c)
 *     FlRdmaBindAdapter @ 0x1C00A3FC0 (FlRdmaBindAdapter.c)
 *     FllpCreateLoopbackInterface @ 0x1C00CC870 (FllpCreateLoopbackInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

struct _EX_RUNDOWN_REF *__fastcall FlpCreateInterface(ULONG_PTR a1)
{
  ULONG MaximumProcessorCount; // eax
  struct _EX_RUNDOWN_REF *v3; // rax
  struct _EX_RUNDOWN_REF *v4; // rdi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 v6; // r8
  bool v7; // zf
  PIO_WORKITEM WorkItem; // rax
  struct _EX_RUNDOWN_REF *v9; // rax
  __int64 v10; // rcx
  char v11; // al
  const wchar_t *v13; // r9
  struct _IO_WORKITEM *Count; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v15; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v16; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-28h] BYREF
  int v19; // [rsp+38h] [rbp-20h]
  int v20; // [rsp+3Ch] [rbp-1Ch]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+68h] [rbp+10h] BYREF

  HashTable = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v20 = 0;
  v19 = 0;
  v18 = 1LL;
  v3 = (struct _EX_RUNDOWN_REF *)ExAllocatePool3(64LL, 32 * MaximumProcessorCount + 1384, 1735289926LL, &v18, 1);
  v4 = v3;
  if ( !v3 )
    return 0LL;
  v3[111].Count = (ULONG_PTR)&v3[173];
  ExInitializeRundownProtection(v3 + 8);
  v4[9].Count = (ULONG_PTR)ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  v4[10].Count = (ULONG_PTR)ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  v7 = v4[9].Count == 0;
  v4[11].Count = (ULONG_PTR)CacheAwareRundownProtection;
  if ( v7 || !v4[10].Count || !CacheAwareRundownProtection )
  {
    if ( byte_1C0222703 >= 0 )
      goto LABEL_20;
    v13 = L"interface locks (FLNG)";
    goto LABEL_19;
  }
  WorkItem = IoAllocateWorkItem(FlpDeviceObject);
  v4[13].Count = (ULONG_PTR)WorkItem;
  if ( !WorkItem )
  {
    if ( byte_1C0222703 >= 0 )
      goto LABEL_20;
    v13 = L"interface work item (FLNG)";
LABEL_19:
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v13);
    goto LABEL_20;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&v4[21];
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    if ( byte_1C0222703 < 0 )
    {
      v13 = L"client interface set (FLNG)";
      goto LABEL_19;
    }
LABEL_20:
    Count = (struct _IO_WORKITEM *)v4[13].Count;
    if ( Count )
      IoFreeWorkItem(Count);
    v15 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v4[9].Count;
    if ( v15 )
      ExFreeCacheAwareRundownProtection(v15);
    v16 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v4[10].Count;
    if ( v16 )
      ExFreeCacheAwareRundownProtection(v16);
    v17 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v4[11].Count;
    if ( v17 )
      ExFreeCacheAwareRundownProtection(v17);
    ExFreePoolWithTag(v4, 0);
    return 0LL;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL)) )
  {
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)&v4[21]);
    goto LABEL_20;
  }
  v4[4].Count = a1;
  v4[3].Count = (ULONG_PTR)&v4[2];
  v4[2].Count = (ULONG_PTR)&v4[2];
  KeInitializeSpinLock(&v4[5].Count);
  LODWORD(v4[6].Count) = 0;
  LODWORD(v4[7].Count) = 1;
  LODWORD(v4[12].Count) = 1;
  ExWaitForRundownProtectionRelease(v4 + 8);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v4[9].Count);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v4[10].Count);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v4[11].Count);
  HIDWORD(v4[97].Ptr) = 1;
  v4[102].Count = (ULONG_PTR)&v4[101];
  v4[101].Count = (ULONG_PTR)&v4[101];
  v4[15].Count = (ULONG_PTR)&v4[14];
  v4[14].Count = (ULONG_PTR)&v4[14];
  KeInitializeEvent((PRKEVENT)&v4[16], SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)&v4[98], SynchronizationEvent, 0);
  LODWORD(v4[19].Count) = 0;
  v9 = v4 + 32;
  LODWORD(v4[30].Count) = -1;
  v10 = 29LL;
  LODWORD(v4[31].Count) = 0;
  do
  {
    v9[1].Count = (ULONG_PTR)v9;
    v9->Count = (ULONG_PTR)v9;
    v9 += 2;
    --v10;
  }
  while ( v10 );
  BYTE1(v4[125].Count) = 1;
  BYTE3(v4[125].Ptr) = 64;
  v11 = *(_BYTE *)(a1 + 384);
  LODWORD(v4[127].Count) = 0;
  HIDWORD(v4[127].Ptr) = 0;
  BYTE4(v4[125].Ptr) = v11;
  HIDWORD(v4[128].Ptr) = HIDWORD(v4[128].Ptr) & 0xFFFFFA00 | 0x1FF;
  return v4;
}
