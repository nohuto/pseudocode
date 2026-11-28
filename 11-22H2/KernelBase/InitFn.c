/*
 * XREFs of InitFn @ 0x18007D490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall InitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  BOOL v3; // ebx

  unk_180383CB0 = 0LL;
  xmmword_180383CA0 = 0LL;
  byte_180383C70 = 0;
  v3 = RtlInitializeCriticalSection(&stru_180383C78) >= 0;
  byte_180383C70 = v3;
  return v3;
}
