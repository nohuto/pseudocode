/*
 * XREFs of ApiSetEditionSynthesizeMouseWheel
 * Callers:
 *     ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionSynthesizeMouseWheel(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028ECA0;
  if ( qword_1C028ECA0 )
  {
    result = (__int64 (*)(void))qword_1C028ECA0();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028ECA8;
      if ( qword_1C028ECA8 )
      {
        return (__int64 (*)(void))qword_1C028ECA8(a1, a2, a3, a4, a5);
      }
    }
  }
  return result;
}
