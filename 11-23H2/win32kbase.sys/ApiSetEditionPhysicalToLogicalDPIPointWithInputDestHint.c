/*
 * XREFs of ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint
 * Callers:
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(void)
{
  __int64 (*result)(void); // rax

  *a1 = a2;
  result = qword_1C028EC40;
  if ( qword_1C028EC40 )
  {
    result = (__int64 (*)(void))qword_1C028EC40();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028EC48;
      if ( qword_1C028EC48 )
      {
        return (__int64 (*)(void))qword_1C028EC48(a1, a2, a3, a4);
      }
    }
  }
  return result;
}
