/*
 * XREFs of ApiSetPointerPromotionOnPointerInputRetrieval
 * Callers:
 *     ?UpdatePointerInfoTarget@CTouchProcessor@@QEAAH_KUtagINPUTDEST@@HHPEAUtagPOINT@@2@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetPointerPromotionOnPointerInputRetrieval(
        unsigned __int16 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E990;
  if ( qword_1C028E990 )
  {
    result = (__int64 (*)(void))qword_1C028E990();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E998;
      if ( qword_1C028E998 )
      {
        return (__int64 (*)(void))qword_1C028E998(a1, a2, a3, a4);
      }
    }
  }
  return result;
}
