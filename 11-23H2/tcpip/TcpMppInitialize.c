/*
 * XREFs of TcpMppInitialize @ 0x1C00CF15C
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00CEFF0 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpMppTerminate @ 0x1C01517B4 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_1C0221918, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"NPP tracking work queue (TCP)");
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
    qword_1C02218F0 = MEMORY[0xFFFFF78000000014];
    qword_1C02218F8 = MEMORY[0xFFFFF78000000014];
    qword_1C0221900 = MEMORY[0xFFFFF78000000014];
    dword_1C0221908 = 1;
    dword_1C02218C8 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  return (unsigned int)v0;
}
