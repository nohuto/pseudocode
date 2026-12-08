/*
 * XREFs of ?OnSessionCreation@CSynchronizationManager@DirectComposition@@SAJXZ
 * Callers:
 *     DCompositionSessionInitialize
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 DirectComposition::CSynchronizationManager::OnSessionCreation(void)
{
  NSInstrumentation::CLeakTrackingAllocator *v0; // rdi
  int v1; // eax
  __int64 Pool2; // rbx
  _ERESOURCE *v3; // rax
  _ERESOURCE *v4; // rsi
  NTSTATUS v5; // edi
  _QWORD *v7; // rax
  POOL_FLAGS v8; // r10
  _QWORD v9[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+110h] [rbp+67h] BYREF
  unsigned __int64 v12; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v13; // [rsp+120h] [rbp+77h] BYREF
  SIZE_T v14; // [rsp+128h] [rbp+7Fh] BYREF

  v0 = gpLeakTrackingAllocator;
  Tag = 1702052676;
  v13 = 260LL;
  v14 = 72LL;
  v1 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x48uLL, 'esCD');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v0 + 14);
    }
    goto LABEL_4;
  }
  if ( v1 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x65734344u) )
    {
      return (unsigned int)-1073741801;
    }
    v7 = ExAllocatePool2((POOL_FLAGS)(v13 & 0xFFFFFFFFFFFFFFFDuLL), 0x58uLL, Tag);
    Pool2 = (__int64)v7;
    if ( !v7
      || (_InterlockedIncrement64((volatile signed __int64 *)v0 + 14),
          *v7 = 1702052676LL,
          Pool2 = (__int64)(v7 + 2),
          v7 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v0 + 1),
        0x65734344uLL);
    }
LABEL_4:
    if ( Pool2 )
    {
      goto LABEL_5;
    }
    return (unsigned int)-1073741801;
  }
  if ( v1 != 2 )
  {
    return (unsigned int)-1073741801;
  }
  v12 = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1702052676, &v12) )
  {
    v9[0] = &v13;
    v9[1] = &Tag;
    Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                       (__int64)v0,
                       (__int64)v9,
                       &v14);
    goto LABEL_4;
  }
  Pool2 = (__int64)ExAllocatePool2(v8, 0x58uLL, 'esCD');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v0 + 16);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
  if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           (__int64)v0,
           (unsigned __int64 *)Pool2,
           v12,
           BackTrace) )
    {
      Pool2 += 16LL;
      goto LABEL_4;
    }
LABEL_22:
    _InterlockedIncrement64((volatile signed __int64 *)v0 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    return (unsigned int)-1073741801;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
          (__int64)v0,
          Pool2,
          v12,
          BackTrace) )
  {
    goto LABEL_22;
  }
LABEL_5:
  RtlInitializeGenericTable(
    (PRTL_GENERIC_TABLE)Pool2,
    (PRTL_GENERIC_COMPARE_ROUTINE)DirectComposition::CGenericTable<DirectComposition::CResourceMarshaler *,DirectComposition::CWeakReferenceBase,1953973060,1>::CompareTableEntries,
    (PRTL_GENERIC_ALLOCATE_ROUTINE)DirectComposition::CGenericTable<unsigned __int64,DirectComposition::CBatch,1702052676,0>::AllocateTableEntry,
    (PRTL_GENERIC_FREE_ROUTINE)DirectComposition::CGenericTable<MaterialProperty::MaterialPropertyId,MaterialProperty,1953645380,0>::FreeTableEntry,
    0LL);
  v3 = (_ERESOURCE *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                       gpLeakTrackingAllocator,
                       68LL,
                       0x68uLL,
                       0x73634344u);
  v4 = v3;
  if ( !v3 )
  {
    v5 = STATUS_NO_MEMORY;
    goto LABEL_26;
  }
  memset(v3, 0, sizeof(_ERESOURCE));
  v5 = ExInitializeResourceLite(v4);
  if ( v5 < 0 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v4);
LABEL_26:
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
    return (unsigned int)v5;
  }
  DirectComposition::CSynchronizationManager::s_syncIdCounter = 0LL;
  DirectComposition::CSynchronizationManager::s_pSyncTable = (PRTL_GENERIC_TABLE)Pool2;
  DirectComposition::CSynchronizationManager::s_pSyncTableLock = v4;
  return (unsigned int)v5;
}
