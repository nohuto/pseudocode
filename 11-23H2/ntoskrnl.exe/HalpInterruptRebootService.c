/*
 * XREFs of HalpInterruptRebootService
 * Callers:
 *     HalpNmiReboot
 *     HalpPreprocessNmi
 * Callees:
 *     HalpInterruptResetThisProcessor
 */

void __noreturn HalpInterruptRebootService()
{
  unsigned __int64 v0; // rdx
  unsigned __int64 v1; // rax

  v0 = 0xFFFF800000000000uLL;
  if ( __readmsr(0xC0000101) < 0xFFFF800000000000uLL )
  {
    v1 = __readmsr(0xC0000102);
    v0 = HIDWORD(v1);
    __writemsr(0xC0000101, v1);
  }
  HalpInterruptResetThisProcessor(3221225729LL, v0, 3221225729LL);
}
