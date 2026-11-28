/*
 * XREFs of TcpPowerStateChangeHandler @ 0x1C008B19C
 * Callers:
 *     TcpipPowerCallbackPowerStateChangeRoutine @ 0x1C00A3F40 (TcpipPowerCallbackPowerStateChangeRoutine.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C008B1E4 (TcpTimerPowerStateChangeHandler.c)
 *     McTemplateK0qqqqx_EtwWriteTransfer @ 0x1C0141EE8 (McTemplateK0qqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpPowerStateChangeHandler(unsigned int a1)
{
  KIRQL v3; // al
  unsigned int LockArray_high; // ebp
  KIRQL v5; // bl
  unsigned __int64 v6; // rsi
  int v7; // edx
  int v8; // ecx
  int v9; // r8d

  if ( (byte_1C0222703 & 0x10) != 0 )
  {
    v3 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v5 = v3;
    v6 = TcpQueryMicrosecondCount(LockArray_high, 1) / 0x3E8uLL;
    KeLowerIrql(v5);
    if ( (byte_1C0222703 & 0x10) != 0 )
      McTemplateK0qqqqx_EtwWriteTransfer(v8, v7, v9, 1, a1, LockArray_high, v6, MEMORY[0xFFFFF78000000008]);
  }
  return TcpTimerPowerStateChangeHandler(a1);
}
