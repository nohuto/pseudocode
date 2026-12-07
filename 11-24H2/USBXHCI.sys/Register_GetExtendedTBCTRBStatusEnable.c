/*
 * XREFs of Register_GetExtendedTBCTRBStatusEnable
 * Callers:
 *     Controller_SetRunStopBitDuringRecovery
 *     Controller_Start
 * Callees:
 *     Register_GetExtendedTBCTRBStatusSupported
 */

bool __fastcall Register_GetExtendedTBCTRBStatusEnable(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool result; // al
  __int64 v5; // rcx

  result = Register_GetExtendedTBCTRBStatusSupported(a1, a2, a3, a4);
  if ( result )
  {
    return (*(_QWORD *)(*(_QWORD *)(v5 + 8) + 744LL) & 0x1000LL) == 0;
  }
  return result;
}
