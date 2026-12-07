/*
 * XREFs of ApiSetEditionDelQEntry
 * Callers:
 *     ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 *     HandleDeferredInput
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionDelQEntry(__int64 a1, __int64 a2))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028EAD0;
  if ( qword_1C028EAD0 )
  {
    result = (__int64 (*)(void))qword_1C028EAD0();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028EAD8;
      if ( qword_1C028EAD8 )
      {
        return (__int64 (*)(void))qword_1C028EAD8(a1, a2, 1LL);
      }
    }
  }
  return result;
}
