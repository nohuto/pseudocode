/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_532f1f640b749836e78f2398ba6696dd__&_
 * Callers:
 *     ?_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@AEAVCMarshaledInterface@@J@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_532f1f640b749836e78f2398ba6696dd__&_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_532f1f640b749836e78f2398ba6696dd____(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v4; // ebx
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = *Windows::Internal::ComTaskPool::WrapWithTask__lambda_532f1f640b749836e78f2398ba6696dd____(&v7, a2);
  CurrentThreadId = GetCurrentThreadId();
  v4 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, (__int64)v2, 0LL);
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
