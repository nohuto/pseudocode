/*
 * XREFs of ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 * Callers:
 *     ?CaptureGlyphSet@QueryFontTreeRequest@@AEAAXXZ
 *     ?CaptureKerningPairs@QueryFontTreeRequest@@AEAAXXZ
 *     ?CaptureUsermodeParameters@QueryFontRequest@@UEAAXPEAX@Z
 * Callees:
 *     ??1?$CAutoExclusiveCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
 *     ??1?$CAutoSharedCReaderWriterLock@VCPrioritizedWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
 *     ?_FindAndReferenceExistingKernelmodeAllocation@UmfdAllocation@@CAPEAV1@PEAX@Z
 *     ?_ValidateAllocationPair@UmfdAllocation@@CA_NW4FontDriverType@@_KPEAV1@PEAXIP6A_N33I@Z@Z
 *     ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 *     ?LookupCommon@CPointerHashTable@NSInstrumentation@@AEAAPEAUENTRY@12@PEBX@Z
 *     ?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?TryCopyMemoryFromProbedPointer@@YA_NPEAX0I@Z
 *     ?TryProbeForRead@@YA_NPEAXII@Z
 *     unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___::_unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___
 */

char *__fastcall UmfdAllocation::ObtainKernelmodeAllocation(
        __int64 a1,
        __int64 a2,
        char *a3,
        unsigned int a4,
        unsigned __int64 *a5,
        unsigned __int8 (__fastcall *a6)(char *, __int64, _QWORD))
{
  int v9; // r13d
  unsigned __int64 *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rbp
  struct NSInstrumentation::CPointerHashTable::ENTRY *v14; // rax
  __int64 v15; // rdi
  PULONG_PTR v16; // r15
  _DWORD *v18; // rax
  unsigned __int64 *v19; // rbx
  struct UmfdAllocation *v20; // rax
  char *v21; // rbx
  __int64 v22; // [rsp+30h] [rbp-48h]
  NSInstrumentation::CPrioritizedWriterLock *v23; // [rsp+38h] [rbp-40h] BYREF
  void *v24; // [rsp+40h] [rbp-38h] BYREF

  v9 = a1;
  v22 = *(_QWORD *)(SGDGetSessionState(a1) + 40);
  v10 = *(unsigned __int64 **)(v22 + 8);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v10, 0);
  v11 = 0LL;
  v13 = **(_QWORD **)(SGDGetSessionState(v12) + 40);
  v23 = (NSInstrumentation::CPrioritizedWriterLock *)v13;
  while ( 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 24));
    if ( !*(_DWORD *)(v13 + 28) )
    {
      break;
    }
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared((NSInstrumentation::CPrioritizedWriterLock *)v13);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v13, 0);
    ExReleasePushLockSharedEx((PULONG_PTR)v13, 0);
    KeLeaveCriticalRegion();
  }
  v14 = NSInstrumentation::CPointerHashTable::LookupCommon(
          (NSInstrumentation::CPointerHashTable *)v13,
          (unsigned __int64)a3);
  if ( v14 )
  {
    v15 = *((_QWORD *)v14 + 1);
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared((NSInstrumentation::CPrioritizedWriterLock *)v13);
    v11 = v15 - 28;
    ++*(_DWORD *)v11;
  }
  else
  {
    NSInstrumentation::CAutoSharedCReaderWriterLock<NSInstrumentation::CPrioritizedWriterLock>::~CAutoSharedCReaderWriterLock<NSInstrumentation::CPrioritizedWriterLock>(&v23);
  }
  ExReleasePushLockSharedEx(v10, 0);
  KeLeaveCriticalRegion();
  v16 = a5;
  if ( a5 )
  {
    *(_BYTE *)a5 = 0;
  }
  if ( v11 )
  {
    if ( UmfdAllocation::_ValidateAllocationPair(v9, a2, v11, a3, a4, a6) )
    {
      return (char *)(v11 + 28);
    }
    UmfdAllocation::ReleaseKernelmodeAllocation((char *)(v11 + 28));
    return 0LL;
  }
  if ( !TryProbeForRead(a3, a4) || a4 + 28 < a4 )
  {
    return 0LL;
  }
  v18 = EngAllocMem(0, a4 + 28, 0x61646647u);
  v24 = v18;
  v11 = (__int64)v18;
  if ( !v18 )
  {
    goto LABEL_22;
  }
  v18[1] = v9;
  *((_QWORD *)v18 + 1) = a2;
  v18[6] = a4;
  *v18 = 1;
  *((_QWORD *)v18 + 2) = a3;
  if ( !TryCopyMemoryFromProbedPointer(v18 + 7, a3, a4) )
  {
    goto LABEL_22;
  }
  a5 = *(unsigned __int64 **)(v22 + 8);
  v19 = a5;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v19, 0);
  v20 = UmfdAllocation::_FindAndReferenceExistingKernelmodeAllocation((unsigned __int64)a3);
  if ( !v20 )
  {
    if ( NSInstrumentation::CPointerHashTable::Insert(
           *(NSInstrumentation::CPointerHashTable **)v22,
           (unsigned __int64 *)a3,
           (const void *)(v11 + 28)) )
    {
      ExReleasePushLockExclusiveEx(v19, 0);
      KeLeaveCriticalRegion();
      if ( v16 )
      {
        *(_BYTE *)v16 = 1;
      }
      return (char *)(v11 + 28);
    }
    ExReleasePushLockExclusiveEx(v19, 0);
    KeLeaveCriticalRegion();
    goto LABEL_22;
  }
  v21 = (char *)v20 + 28;
  if ( !UmfdAllocation::_ValidateAllocationPair(v9, a2, (__int64)v20, a3, a4, a6) )
  {
    UmfdAllocation::ReleaseKernelmodeAllocation(v21);
    NSInstrumentation::CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::~CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>(&a5);
LABEL_22:
    v21 = 0LL;
    goto LABEL_23;
  }
  NSInstrumentation::CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::~CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>(&a5);
LABEL_23:
  unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___::_unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___(&v24);
  return v21;
}
