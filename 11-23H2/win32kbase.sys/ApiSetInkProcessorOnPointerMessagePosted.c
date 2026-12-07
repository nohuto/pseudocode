/*
 * XREFs of ApiSetInkProcessorOnPointerMessagePosted
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetInkProcessorOnPointerMessagePosted(unsigned int a1, __int64 a2))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E338;
  if ( qword_1C028E338 )
  {
    result = (__int64 (*)(void))qword_1C028E338();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E340;
      if ( qword_1C028E340 )
      {
        return (__int64 (*)(void))qword_1C028E340(a1, a2);
      }
    }
  }
  return result;
}
