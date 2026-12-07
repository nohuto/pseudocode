/*
 * XREFs of InitEnergyCountersMsr
 * Callers:
 *     InitEnergyCounters
 * Callees:
 *     <none>
 */

void (__fastcall *__fastcall InitEnergyCountersMsr(
        int a1))(int a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int64 *a5)
{
  void (__fastcall *result)(int, __int64, __int64, __int64, unsigned __int64 *); // rax

  if ( !a1 )
  {
    EnergyModelContext[0] &= ~0x40u;
    result = ComputeProcessorEnergyMsr;
    qword_1C001F7D0[0] = 0LL;
    qword_1C001F7C8[0] = (__int64)ComputeProcessorEnergyMsr;
  }
  return result;
}
