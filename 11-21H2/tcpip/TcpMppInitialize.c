/*
 * XREFs of TcpMppInitialize @ 0x1C00C2D14
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00C2AE0 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpMppTerminate @ 0x1C013D60C (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_1C0218538, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"NPP tracking work queue (TCP)");
    TcpMppTerminate();
  }
  else
  {
    dword_1C0218598 |= 1u;
    _InterlockedExchange(&dword_1C0218574, -1);
    _InterlockedExchange(&dword_1C0218578, -1);
    dword_1C02184F4 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C02184F8 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C02184E0) = 0;
    dword_1C02184C8 = 0;
    dword_1C02184CC = 0;
    qword_1C0218510 = MEMORY[0xFFFFF78000000014];
    qword_1C0218518 = MEMORY[0xFFFFF78000000014];
    qword_1C0218520 = MEMORY[0xFFFFF78000000014];
    dword_1C0218528 = 1;
    dword_1C02184E8 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  return (unsigned int)v0;
}
