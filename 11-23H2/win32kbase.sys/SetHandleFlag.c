/*
 * XREFs of SetHandleFlag
 * Callers:
 *     CloseProtectedHandle
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     memmove
 */

__int64 __fastcall SetHandleFlag(unsigned int a1, int a2, int a3)
{
  unsigned int v4; // esi
  ULONG v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 CurrentProcessWin32Process; // rax
  unsigned __int64 v10; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v11; // rcx
  RTL_BITMAP *v12; // rbx
  ULONG v13; // eax
  ULONG *QuotaZInit; // rax
  ULONG *v16; // r14
  PULONG Buffer; // rdx
  char *v18; // rdx

  v4 = 1;
  v5 = a2 + 2 * (a1 >> 2) + (a1 >> 2);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)gpHandleFlagsMutex);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
  if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
  {
    v12 = (RTL_BITMAP *)(CurrentProcessWin32Process + 720);
    v13 = *(_DWORD *)(CurrentProcessWin32Process + 720);
    if ( a3 )
    {
      if ( v5 >= v13 )
      {
        QuotaZInit = (ULONG *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                v11,
                                v10,
                                (unsigned __int64)((v5 + 32) & 0xFFFFFFE0) >> 3,
                                0x69707355u);
        v16 = QuotaZInit;
        if ( !QuotaZInit )
        {
          v4 = 0;
          goto LABEL_6;
        }
        Buffer = v12->Buffer;
        if ( Buffer )
        {
          memmove(QuotaZInit, Buffer, (unsigned __int64)v12->SizeOfBitMap >> 3);
          v18 = (char *)v12->Buffer;
          if ( v18 )
          {
            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v18);
          }
        }
        RtlInitializeBitMap(v12, v16, (v5 + 32) & 0xFFFFFFE0);
      }
      RtlSetBits(v12, v5, 1u);
    }
    else if ( v5 < v13 )
    {
      RtlClearBits(v12, v5, 1u);
    }
  }
LABEL_6:
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)gpHandleFlagsMutex);
  return v4;
}
