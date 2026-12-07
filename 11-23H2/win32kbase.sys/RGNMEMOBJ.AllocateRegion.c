/*
 * XREFs of ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 * Callers:
 *     ??0RGNMEMOBJ@@QEAA@K@Z
 *     ?bFastFill@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@JPEAU_POINTFIX@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??1?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA@XZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0IAAA@$0IA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?Create@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 */

struct REGION *__fastcall RGNMEMOBJ::AllocateRegion(SIZE_T NumberOfBytes)
{
  SIZE_T v1; // r15
  __int64 v2; // r14
  unsigned __int64 *v3; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // r12
  __int64 v6; // rsi
  unsigned __int64 *v7; // rbx
  ULONG v8; // r8d
  ULONG ClearBits; // eax
  ULONG v10; // ebp
  ULONG v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // r13
  __int64 v15; // rsi
  _QWORD *v16; // rbp
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  __int64 v20; // rax
  void *v21; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v22; // rdi
  SIZE_T v23; // rsi
  int v24; // eax
  __int64 Pool2; // rsi
  _QWORD *v26; // rax
  _QWORD *v27; // rdi
  unsigned __int64 *v28; // rbx
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  ULONG v31; // edx
  char v32; // r14
  SIZE_T v33[2]; // [rsp+20h] [rbp-F8h] BYREF
  _QWORD v34[2]; // [rsp+30h] [rbp-E8h] BYREF
  __m128i BackTrace[13]; // [rsp+40h] [rbp-D8h] BYREF
  _QWORD *Tag; // [rsp+128h] [rbp+10h] BYREF
  void *v37; // [rsp+130h] [rbp+18h] BYREF
  __int64 v38; // [rsp+138h] [rbp+20h] BYREF

  v1 = (unsigned int)NumberOfBytes;
  v2 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(NumberOfBytes) + 24) + 6504LL) + 56LL);
  if ( !v2 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(v2 + 36) )
  {
    v16 = ExAllocateFromPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(v2 + 24));
    goto LABEL_13;
  }
  v3 = *(unsigned __int64 **)(v2 + 16);
  v4 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v3, 0);
  v5 = *(_QWORD **)v2;
  if ( *(_QWORD *)v2 == v2 )
  {
    goto LABEL_30;
  }
  do
  {
    v6 = v5[4];
    v7 = *(unsigned __int64 **)v6;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v7, 0);
    v8 = 0;
    if ( *(_DWORD *)(v6 + 32) < 0x100u )
    {
      v8 = *(_DWORD *)(v6 + 32);
    }
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(*(_QWORD *)(v6 + 24) ^ *(_QWORD *)(v6 + 16)), 1u, v8);
    v10 = ClearBits;
    if ( ClearBits == -1 )
    {
LABEL_19:
      ExReleasePushLockExclusiveEx(v7, 0);
      KeLeaveCriticalRegion();
      goto LABEL_20;
    }
    v11 = ClearBits;
    v12 = *(_DWORD *)(v6 + 36);
    v13 = v11 >> 5;
    if ( v12 >= 8 || v13 < v12 )
    {
      Tag = (_QWORD *)(v6 + 8);
      LODWORD(v14) = v13 << 12;
    }
    else
    {
      v14 = v13 << 12;
      v21 = (void *)(v14 + (*(_QWORD *)(v6 + 8) ^ *(_QWORD *)(v6 + 16)));
      Tag = (_QWORD *)(v6 + 8);
      v37 = v21;
      if ( (int)MmCommitSessionMappedView((__int64)v21, 4096LL) < 0 )
      {
        goto LABEL_19;
      }
      memset(v37, 0, 0x1000uLL);
      ++*(_DWORD *)(v6 + 36);
    }
    RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(v6 + 24) ^ *(_QWORD *)(v6 + 16)), v10);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(v6 + 24) ^ *(_QWORD *)(v6 + 16)), v10);
    if ( ++*(_DWORD *)(v6 + 32) >= 0x100u )
    {
      *(_DWORD *)(v6 + 32) = 0;
    }
    v15 = (unsigned int)v14 + (*Tag ^ *(_QWORD *)(v6 + 16));
    ExReleasePushLockExclusiveEx(v7, 0);
    KeLeaveCriticalRegion();
    v16 = (_QWORD *)(v15 + ((unsigned __int8)(v10 & 0x1F) << 7));
    if ( v16 )
    {
      ExReleasePushLockSharedEx(v3, 0);
      KeLeaveCriticalRegion();
      goto LABEL_13;
    }
LABEL_20:
    v5 = (_QWORD *)*v5;
  }
  while ( v5 != (_QWORD *)v2 );
  v4 = 0LL;
LABEL_30:
  ExReleasePushLockSharedEx(v3, 0);
  KeLeaveCriticalRegion();
  v26 = NSInstrumentation::CSectionEntry<32768,128>::Create();
  v27 = v26;
  if ( v26 )
  {
    Tag = (_QWORD *)NSInstrumentation::CSectionBitmapAllocator<32768,128>::Allocate(v26[4]);
    v4 = Tag;
    if ( Tag )
    {
      v28 = *(unsigned __int64 **)(v2 + 16);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v28, 0);
      v29 = *(_QWORD **)(v2 + 8);
      if ( *v29 != v2 )
      {
        __fastfail(3u);
      }
      v27[1] = v29;
      *v27 = v2;
      *v29 = v27;
      *(_DWORD *)(v2 + 32) += 256;
      *(_QWORD *)(v2 + 8) = v27;
      ExReleasePushLockExclusiveEx(v28, 0);
      KeLeaveCriticalRegion();
      v4 = Tag;
    }
    else
    {
      NSInstrumentation::CSectionEntry<24576,96>::~CSectionEntry<24576,96>(v27);
      ExFreePoolWithTag(v27, 0);
    }
  }
  v16 = v4;
LABEL_13:
  v18 = v16;
  if ( v16 )
  {
    if ( (_DWORD)v1 == 112 )
    {
      v20 = SGDGetSessionState(v17);
      v16[4] = NSInstrumentation::CLeakTrackingAllocator::AllocateFromPagedLookasideList(
                 *(NSInstrumentation::CLeakTrackingAllocator **)(v20 + 24),
                 *(char **)(*(_QWORD *)(v20 + 24) + 6376LL));
LABEL_17:
      if ( v16[4] )
      {
        return (struct REGION *)v18;
      }
      REGION::vDeleteREGION((unsigned __int64)v16);
      return 0LL;
    }
    if ( (unsigned int)v1 <= 0x70 )
    {
      goto LABEL_17;
    }
    v22 = gpLeakTrackingAllocator;
    v23 = v1;
    LODWORD(Tag) = 1852011335;
    v38 = 260LL;
    v33[0] = v1;
    v24 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v1, 'ncsG');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v22 + 14);
      }
      goto LABEL_29;
    }
    if ( v24 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6E637347u)
        && v1 + 16 > v1 )
      {
        v30 = ExAllocatePool2((POOL_FLAGS)(v38 | 2), v1 + 16, (ULONG)Tag);
        Pool2 = (__int64)v30;
        if ( !v30
          || (_InterlockedIncrement64((volatile signed __int64 *)v22 + 14),
              *v30 = 1852011335LL,
              Pool2 = (__int64)(v30 + 2),
              v30 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v22 + 1),
            0x6E637347uLL);
        }
        goto LABEL_29;
      }
      goto LABEL_57;
    }
    if ( v24 == 2 )
    {
      v37 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              gpLeakTrackingAllocator,
              1852011335,
              (unsigned __int64 *)&v37) )
      {
        v34[0] = &v38;
        v34[1] = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                           (__int64)v22,
                           (__int64)v34,
                           v33);
LABEL_29:
        v16[4] = Pool2;
        goto LABEL_17;
      }
      v32 = 0;
      if ( v1 < 0x1000 || (v1 & 0xFFF) != 0 )
      {
        v23 = v1 + 16;
        v32 = 1;
        v33[0] = v1 + 16;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v23, v31);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v22 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v32 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v22,
                 (unsigned __int64 *)Pool2,
                 (__int64)v37,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_29;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v22,
                    Pool2,
                    (__int64)v37,
                    BackTrace) )
        {
          goto LABEL_29;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v22 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_57:
    Pool2 = 0LL;
    goto LABEL_29;
  }
  return (struct REGION *)v18;
}
