/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     ??$_lambda_invoker_cdecl_@W4_POOL_TYPE@@_KKPEAU_LOOKASIDE_LIST_EX@@@_lambda_f819cb6c8dd8c05e62b85cfa98ab46a8_@@CAPEAXW4_POOL_TYPE@@_KKPEAU_LOOKASIDE_LIST_EX@@@Z
 * Callees:
 *     ??1?$CAutoExclusiveCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
 *     ??1?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA@XZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0JAAA@$0JA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0JAAA@$0JA@@NSInstrumentation@@SAPEAV12@XZ
 *     memset
 */

PVOID __fastcall NSInstrumentation::CTypeIsolation<36864,144>::Allocate(__int64 a1)
{
  unsigned __int64 *v2; // rbx
  __int64 v3; // r12
  _QWORD *i; // r15
  __int64 v5; // rsi
  unsigned __int64 *v6; // rdi
  ULONG ClearBits; // r13d
  unsigned int v8; // eax
  unsigned int v9; // ebp
  __int64 v10; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  unsigned __int64 *v14; // rbx
  _QWORD *v15; // rcx
  _QWORD *v16; // [rsp+70h] [rbp+8h]
  unsigned int v17; // [rsp+78h] [rbp+10h]
  void *v18; // [rsp+80h] [rbp+18h]
  PULONG_PTR v19; // [rsp+88h] [rbp+20h] BYREF

  if ( *(_BYTE *)(a1 + 36) )
  {
    return ExAllocateFromPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(a1 + 24));
  }
  v2 = *(unsigned __int64 **)(a1 + 16);
  v3 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  for ( i = *(_QWORD **)a1; i != (_QWORD *)a1; i = (_QWORD *)*i )
  {
    v5 = i[4];
    v19 = *(PULONG_PTR *)v5;
    v6 = v19;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v6, 0);
    ClearBits = RtlFindClearBits(
                  (PRTL_BITMAP)(*(_QWORD *)(v5 + 24) ^ *(_QWORD *)(v5 + 16)),
                  1u,
                  *(_DWORD *)(v5 + 32) < 0xFCu ? *(_DWORD *)(v5 + 32) : 0);
    if ( ClearBits == -1 )
    {
      goto LABEL_5;
    }
    v8 = *(_DWORD *)(v5 + 36);
    v9 = ClearBits / 0x1C;
    if ( ClearBits / 0x1C < v8 || v8 >= 9 )
    {
      v17 = v9 << 12;
      v16 = (_QWORD *)(v5 + 8);
    }
    else
    {
      v16 = (_QWORD *)(v5 + 8);
      v17 = v9 << 12;
      v18 = (void *)((v9 << 12) + (*(_QWORD *)(v5 + 8) ^ *(_QWORD *)(v5 + 16)));
      if ( (int)MmCommitSessionMappedView((__int64)v18, 4096LL) < 0 )
      {
LABEL_5:
        NSInstrumentation::CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::~CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>(&v19);
        continue;
      }
      memset(v18, 0, 0x1000uLL);
      ++*(_DWORD *)(v5 + 36);
    }
    RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(v5 + 24) ^ *(_QWORD *)(v5 + 16)), ClearBits);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(v5 + 24) ^ *(_QWORD *)(v5 + 16)), ClearBits);
    if ( ++*(_DWORD *)(v5 + 32) >= 0xFCu )
    {
      *(_DWORD *)(v5 + 32) = 0;
    }
    v10 = v17 + (*v16 ^ *(_QWORD *)(v5 + 16));
    ExReleasePushLockExclusiveEx(v6, 0);
    KeLeaveCriticalRegion();
    if ( v10 + 144 * (ClearBits % 0x1C) )
    {
      ExReleasePushLockSharedEx(v2, 0);
      KeLeaveCriticalRegion();
      return (PVOID)(v10 + 144 * (ClearBits % 0x1C));
    }
  }
  ExReleasePushLockSharedEx(v2, 0);
  KeLeaveCriticalRegion();
  v12 = NSInstrumentation::CSectionEntry<36864,144>::Create();
  v13 = v12;
  if ( v12 )
  {
    v3 = NSInstrumentation::CSectionBitmapAllocator<36864,144>::Allocate(v12[4]);
    if ( v3 )
    {
      v14 = *(unsigned __int64 **)(a1 + 16);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v14, 0);
      v15 = *(_QWORD **)(a1 + 8);
      if ( *v15 != a1 )
      {
        __fastfail(3u);
      }
      v13[1] = v15;
      *v13 = a1;
      *v15 = v13;
      *(_DWORD *)(a1 + 32) += 252;
      *(_QWORD *)(a1 + 8) = v13;
      ExReleasePushLockExclusiveEx(v14, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      NSInstrumentation::CSectionEntry<24576,96>::~CSectionEntry<24576,96>(v13);
      ExFreePoolWithTag(v13, 0);
    }
  }
  return (PVOID)v3;
}
