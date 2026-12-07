/*
 * XREFs of rand
 * Callers:
 *     ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 *     ?SampleRandomPickStart@MousePerfSummary@@AEAAXXZ
 * Callees:
 *     <none>
 */

int __cdecl rand()
{
  dword_1C027F950 = 214013 * dword_1C027F950 + 2531011;
  return (dword_1C027F950 >> 16) & 0x7FFF;
}
