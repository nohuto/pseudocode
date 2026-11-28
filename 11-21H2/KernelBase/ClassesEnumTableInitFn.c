/*
 * XREFs of ClassesEnumTableInitFn @ 0x18007A980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  BOOL v3; // ebx

  unk_18033ADB0 = 0LL;
  xmmword_18033ADA0 = 0LL;
  gClassesEnumTable = 0;
  v3 = RtlInitializeCriticalSection(&stru_18033AD78) >= 0;
  gClassesEnumTable = v3;
  return v3;
}
