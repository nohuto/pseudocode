/*
 * XREFs of HwpInterruptService
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CpcNativeInterruptOccurred
 */

char HwpInterruptService()
{
  char v0; // r10
  unsigned __int64 v1; // rax
  char v2; // r10
  char v3; // r8
  unsigned __int64 v4; // rax
  unsigned __int64 v6; // [rsp+40h] [rbp+18h]

  if ( HwpNotificationInterruptSupported || HwpHighestInterruptSupported )
  {
    v1 = __readmsr(0x777u);
    v0 = v1;
    LODWORD(v1) = v1 & 0xFFFFFFFE;
    v2 = v0 & 1;
    v6 = v1;
    if ( HwpHighestInterruptSupported )
    {
      v3 = (v1 & 8) != 0;
      LODWORD(v6) = v1 & 0xFFFFFFF7;
    }
    else
    {
      v3 = 0;
    }
    __writemsr(0x777u, v6);
    if ( v2 || v3 )
    {
      LODWORD(v1) = KeGetPcr()->Prcb.Number;
      CpcNativeInterruptOccurred(*(_QWORD *)(DevExts + 8 * v1), v2, v3);
    }
  }
  if ( HgsInterruptSupported )
  {
    v4 = __readmsr(0x1B1u);
    if ( (v4 & 0x4000000) != 0 )
    {
      ((void (__fastcall *)(__int64))qword_1C001F3C8)(433LL);
    }
  }
  return 1;
}
