/*
 * XREFs of ApiSetEditionPostMouseMoveToQ
 * Callers:
 *     ?PostMouseMoveToQ@CMouseProcessor@@AEAAXPEAUtagQ@@AEBUtagLOGICALPOINT@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionPostMouseMoveToQ(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( qword_1C028E3D8 && (int)qword_1C028E3D8() >= 0 && qword_1C028E3E0 )
  {
    return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, __int64))qword_1C028E3E0)(
                           a1,
                           a2,
                           a3,
                           a4,
                           a5,
                           a6);
  }
  return v6;
}
