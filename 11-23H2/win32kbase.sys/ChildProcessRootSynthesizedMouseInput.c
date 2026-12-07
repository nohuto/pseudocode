/*
 * XREFs of ChildProcessRootSynthesizedMouseInput
 * Callers:
 *     _lambda_8c448fb33d037e95b4f6f526a46cb96d_::_lambda_invoker_cdecl_
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetInstance@RootSynthesizedMouseList@InputVirtualization@@SAAEAV12@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     SynthesizePTPMouseInput
 */

void ChildProcessRootSynthesizedMouseInput()
{
  struct InputVirtualization::RootSynthesizedMouseList *Instance; // rsi
  char *v1; // rdi
  __int64 v2; // rax
  unsigned int v3; // r14d
  __int64 v4; // r15
  unsigned __int64 i; // rbp
  __int64 v6; // rcx
  struct tagPOINT v7; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+38h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-30h]
  __int64 v10; // [rsp+50h] [rbp-28h]

  Instance = InputVirtualization::RootSynthesizedMouseList::GetInstance();
  CPushLock::AcquireLockExclusive((PULONG_PTR)Instance + 2);
  while ( 1 )
  {
    v1 = *(char **)Instance;
    if ( *(struct InputVirtualization::RootSynthesizedMouseList **)Instance == Instance )
    {
      break;
    }
    if ( *((struct InputVirtualization::RootSynthesizedMouseList **)v1 + 1) != Instance
      || (v2 = *(_QWORD *)v1, *(char **)(*(_QWORD *)v1 + 8LL) != v1) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Instance = v2;
    v3 = 0;
    *(_QWORD *)(v2 + 8) = Instance;
    v4 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
        * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    for ( i = gliQpcFreq.QuadPart * v4 / 0x3E8uLL; v3 < *((_DWORD *)v1 + 8); ++v3 )
    {
      v10 = 0LL;
      v8 = 0LL;
      v9 = *((_QWORD *)v1 + 3);
      v6 = *((_QWORD *)v1 + 2);
      v7 = gptCursorAsync;
      SynthesizePTPMouseInput(
        v6,
        (__int64)&v1[28 * v3 + 36],
        v4,
        i,
        *(_DWORD *)&v1[28 * v3 + 60],
        (struct PTPMouseInputData *)&v7);
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v1);
  }
  CPushLock::ReleaseLock((struct InputVirtualization::RootSynthesizedMouseList *)((char *)Instance + 16));
}
