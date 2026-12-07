/*
 * XREFs of ExCheckValidIRTimerId
 * Callers:
 *     ExpCheckIRTimerAccess
 *     KeInitializeIRTimer
 * Callees:
 *     <none>
 */

bool __fastcall ExCheckValidIRTimerId(unsigned __int16 a1, unsigned __int16 a2)
{
  return a1 < 0x11u && a2 < LOBYTE(qword_1400051C0[3 * a1]);
}
