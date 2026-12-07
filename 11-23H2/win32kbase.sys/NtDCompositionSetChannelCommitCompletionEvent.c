/*
 * XREFs of NtDCompositionSetChannelCommitCompletionEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?SetCommitCompletionEvent@CApplicationChannel@DirectComposition@@QEAAJPEAX_N@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtDCompositionSetChannelCommitCompletionEvent(
        __int64 a1,
        NSInstrumentation::CLeakTrackingAllocator *a2,
        __int64 a3)
{
  int v3; // esi
  int v5; // edi
  NSInstrumentation::CLeakTrackingAllocator *v6; // rdx
  DirectComposition::CApplicationChannel *v7; // rbx
  DirectComposition::CApplicationChannel *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  v3 = a3;
  if ( a2 )
  {
    v5 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v9, a3);
    if ( v5 >= 0 )
    {
      v6 = a2;
      v7 = v9;
      v5 = DirectComposition::CApplicationChannel::SetCommitCompletionEvent(v9, v6, v3 != 0);
      (**(void (__fastcall ***)(DirectComposition::CApplicationChannel *))v7)(v7);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v5;
}
