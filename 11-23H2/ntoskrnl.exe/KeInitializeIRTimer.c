/*
 * XREFs of KeInitializeIRTimer
 * Callers:
 *     ExAllocateTimerInternal2
 *     NtCreateTimer2
 *     PopIdleInitAoAcDozeS4Timer
 *     PopInitializeIRTimer
 *     PopPowerButtonWorkCallback
 *     PopThermalZoneAdd
 * Callees:
 *     ExCheckValidIRTimerId
 *     KiInitializeTimer2
 */

bool __fastcall KeInitializeIRTimer(unsigned __int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, int a5)
{
  unsigned __int16 v7; // r8
  unsigned __int16 v8; // dx
  bool result; // al

  KiInitializeTimer2(a1, a2, a3, a5 | 2);
  v7 = *a4;
  *(_BYTE *)(a1 + 2) = v7;
  v8 = a4[2];
  *(_BYTE *)(a1 + 3) = a4[2];
  result = ExCheckValidIRTimerId(v7, v8);
  if ( !result )
  {
    __fastfail(5u);
  }
  return result;
}
