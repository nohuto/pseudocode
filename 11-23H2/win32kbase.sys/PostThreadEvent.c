/*
 * XREFs of PostThreadEvent
 * Callers:
 *     NtMITPostThreadEventMessage
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

bool __fastcall PostThreadEvent(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int v9; // eax
  bool v10; // bl
  _BYTE v12[24]; // [rsp+40h] [rbp-18h] BYREF

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v12);
  v9 = (int)qword_1C028E3A0;
  if ( qword_1C028E3A0 )
  {
    v9 = qword_1C028E3A0(30LL, a1, a2, a3, a4, a5);
  }
  v10 = v9 != 0;
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v12);
  return v10;
}
