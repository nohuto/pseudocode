/*
 * XREFs of ?Allocate@?$CSectionBitmapAllocator@$0JAAA@$0JA@@NSInstrumentation@@QEAAPEAXXZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAPEAXXZ
 * Callees:
 *     ??1?$CAutoExclusiveCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0JAAA@$0JA@@NSInstrumentation@@AEAA_NI@Z
 */

__int64 __fastcall NSInstrumentation::CSectionBitmapAllocator<36864,144>::Allocate(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  ULONG ClearBits; // eax
  ULONG v4; // r14d
  __int64 v5; // rdi
  PULONG_PTR v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = *(PULONG_PTR *)a1;
  v1 = v7;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v1, 0);
  ClearBits = RtlFindClearBits(
                (PRTL_BITMAP)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24)),
                1u,
                *(_DWORD *)(a1 + 32) < 0xFCu ? *(_DWORD *)(a1 + 32) : 0);
  v4 = ClearBits;
  if ( ClearBits == -1 || !NSInstrumentation::CSectionBitmapAllocator<36864,144>::CommitSlot(a1, ClearBits) )
  {
    NSInstrumentation::CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::~CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>(&v7);
    return 0LL;
  }
  else
  {
    RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24)), v4);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24)), v4);
    ++*(_DWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 32) &= -(*(_DWORD *)(a1 + 32) < 0xFCu);
    v5 = ((v4 / 0x1C) << 12) + (*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 8));
    ExReleasePushLockExclusiveEx(v1, 0);
    KeLeaveCriticalRegion();
    return v5 + 144 * (v4 % 0x1C);
  }
}
