/*
 * XREFs of EnableHwpInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void EnableHwpInterrupt()
{
  unsigned __int64 v0; // rax
  unsigned __int64 v1; // [rsp+8h] [rbp+8h]

  if ( HwpNotificationInterruptSupported || HwpHighestInterruptSupported )
  {
    v0 = __readmsr(0x773u);
    v1 = v0;
    if ( HwpNotificationInterruptSupported )
    {
      LODWORD(v0) = v0 & 0xFFFFFFFC | 1;
      LODWORD(v1) = v0;
    }
    if ( HwpHighestInterruptSupported )
    {
      LODWORD(v1) = v0 | 4;
    }
    __writemsr(0x773u, v1);
  }
  if ( HgsInterruptSupported )
  {
    __writemsr(0x1B2u, __readmsr(0x1B2u) | 0x2000000);
  }
}
