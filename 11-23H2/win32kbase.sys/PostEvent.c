/*
 * XREFs of PostEvent
 * Callers:
 *     ?SetForeground@CActivationObjectManager@@AEAAJPEAVCActivationObject@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@PEAVForegroundChangeTracker@1@@Z
 *     ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 *     NtMITPostWindowEventMessage
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

bool __fastcall PostEvent(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int v9; // eax
  bool v10; // bl
  _BYTE v12[24]; // [rsp+40h] [rbp-18h] BYREF

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v12);
  if ( qword_1C028E398 )
  {
    v9 = qword_1C028E398(30LL, a1, a2, a3, a4, a5);
  }
  else
  {
    v9 = -1073741637;
  }
  v10 = v9 != 0;
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v12);
  return v10;
}
