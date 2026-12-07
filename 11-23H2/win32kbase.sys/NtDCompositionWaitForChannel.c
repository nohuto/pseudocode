/*
 * XREFs of NtDCompositionWaitForChannel
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?WaitForPendingAndProcessReturnedBatches@CApplicationChannel@DirectComposition@@QEAA_N_N@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtDCompositionWaitForChannel(__int64 a1, int a2, __int64 a3)
{
  int v4; // edi
  DirectComposition::CApplicationChannel *v5; // rbx
  DirectComposition::CApplicationChannel *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v7, a3);
  if ( v4 >= 0 )
  {
    v5 = v7;
    if ( *((int *)v7 + 57) > 0
      && !DirectComposition::CApplicationChannel::WaitForPendingAndProcessReturnedBatches(v7, a2 != 0) )
    {
      v4 = -1073741823;
    }
    (**(void (__fastcall ***)(DirectComposition::CApplicationChannel *))v5)(v5);
  }
  return (unsigned int)v4;
}
