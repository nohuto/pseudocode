/*
 * XREFs of ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // r14
  __int64 v6; // rbx
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v5 = a5;
  v6 = 0LL;
  *a5 = a3;
  if ( qword_1C028EC30 && (int)qword_1C028EC30() >= 0 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&a5);
    v11 = 0LL;
    if ( qword_1C028EC38 )
    {
      qword_1C028EC38(a1, a2, a3, a4, &v11);
      v6 = v11;
    }
    *v5 = v6;
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&a5);
  }
}
