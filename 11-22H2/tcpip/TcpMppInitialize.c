/*
 * XREFs of TcpMppInitialize @ 0x1C00CE82C
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00CE6C0 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpMppTerminate @ 0x1C01510D4 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_1C0220958, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"NPP tracking work queue (TCP)");
    TcpMppTerminate();
  }
  else
  {
    dword_1C02209B8 |= 1u;
    _InterlockedExchange(&dword_1C0220994, -1);
    _InterlockedExchange(&dword_1C0220998, -1);
    dword_1C0220914 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C0220918 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C0220900) = 0;
    dword_1C02208E8 = 0;
    dword_1C02208EC = 0;
    qword_1C0220930 = MEMORY[0xFFFFF78000000014];
    qword_1C0220938 = MEMORY[0xFFFFF78000000014];
    qword_1C0220940 = MEMORY[0xFFFFF78000000014];
    dword_1C0220948 = 1;
    dword_1C0220908 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  return (unsigned int)v0;
}
