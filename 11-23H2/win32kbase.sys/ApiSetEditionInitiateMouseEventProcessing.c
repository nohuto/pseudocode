/*
 * XREFs of ApiSetEditionInitiateMouseEventProcessing
 * Callers:
 *     ?InitiateWaitForInjectionCompletion@CMouseProcessor@@QEAA_NP6AXXZ@Z
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionInitiateMouseEventProcessing(unsigned int a1, unsigned int a2))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028EBE0;
  if ( qword_1C028EBE0 )
  {
    result = (__int64 (*)(void))qword_1C028EBE0();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028EBE8;
      if ( qword_1C028EBE8 )
      {
        return (__int64 (*)(void))qword_1C028EBE8(a1, a2);
      }
    }
  }
  return result;
}
