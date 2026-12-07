/*
 * XREFs of ?Allocate@?$CSectionBitmapAllocator@$0DJAAA@$0DJA@@NSInstrumentation@@QEAAPEAXXZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0DJAAA@$0DJA@@NSInstrumentation@@IEAAPEAXXZ
 * Callees:
 *     ??1?$CAutoExclusiveCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0DJAAA@$0DJA@@NSInstrumentation@@AEAA_NI@Z
 */

__int64 __fastcall NSInstrumentation::CSectionBitmapAllocator<233472,912>::Allocate(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  ULONG ClearBits; // eax
  ULONG v4; // ebp
  __int64 v5; // rcx
  __int64 v6; // rdi
  PULONG_PTR v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = *(PULONG_PTR *)a1;
  v1 = v8;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v1, 0);
  ClearBits = RtlFindClearBits(
                (PRTL_BITMAP)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24)),
                1u,
                *(_DWORD *)(a1 + 32) < 0xE4u ? *(_DWORD *)(a1 + 32) : 0);
  v4 = ClearBits;
  if ( ClearBits == -1 || !NSInstrumentation::CSectionBitmapAllocator<233472,912>::CommitSlot(a1, ClearBits) )
  {
    NSInstrumentation::CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::~CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>(&v8);
    return 0LL;
  }
  else
  {
    RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24)), v4);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24)), v4);
    ++*(_DWORD *)(a1 + 32);
    v5 = *(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 32) &= -(*(_DWORD *)(a1 + 32) < 0xE4u);
    v6 = v5 + (v4 >> 2 << 12);
    ExReleasePushLockExclusiveEx(v1, 0);
    KeLeaveCriticalRegion();
    return v6 + 912 * (v4 & 3);
  }
}
