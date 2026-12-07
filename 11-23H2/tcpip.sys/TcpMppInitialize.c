/*
 * XREFs of TcpMppInitialize
 * Callers:
 *     TcpStartSecurityModule
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     TcpMppTerminate
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(
         (__int64)&unk_1C0221918,
         (__int64)TcpMppNppEvaluationWorkerRoutine,
         (__int64)TcpipDriverObject,
         0LL);
  if ( v0 < 0 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"NPP tracking work queue (TCP)");
    }
    TcpMppTerminate();
  }
  else
  {
    dword_1C0221978 |= 1u;
    _InterlockedExchange(&dword_1C0221954, -1);
    _InterlockedExchange(&dword_1C0221958, -1);
    dword_1C02218D4 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C02218D8 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C02218C0) = 0;
    dword_1C02218A8 = 0;
    dword_1C02218AC = 0;
    qword_1C02218F0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_1C02218F8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_1C0221900 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    dword_1C0221908 = 1;
    dword_1C02218C8 = 1;
    TcpMpcb[0] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  return (unsigned int)v0;
}
