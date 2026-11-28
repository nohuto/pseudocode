/*
 * XREFs of ClassesEnumTableInitFn @ 0x18007D380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  BOOL v3; // ebx

  unk_180378CF0 = 0LL;
  xmmword_180378CE0 = 0LL;
  gClassesEnumTable = 0;
  v3 = RtlInitializeCriticalSection(&stru_180378CB8) >= 0;
  gClassesEnumTable = v3;
  return v3;
}
