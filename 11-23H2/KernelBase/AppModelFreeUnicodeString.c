/*
 * XREFs of AppModelFreeUnicodeString @ 0x18008B764
 * Callers:
 *     KIsUnlockSettingEnabled @ 0x18008B538 (KIsUnlockSettingEnabled.c)
 *     KIsSideloadingEnabled @ 0x1800A7C90 (KIsSideloadingEnabled.c)
 *     KSetIsUnlockSettingEnabled @ 0x180164FFC (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AppModelFreeUnicodeString(__int64 a1)
{
  void *v1; // r8
  BOOLEAN result; // al

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    *(_OWORD *)a1 = 0LL;
  }
  return result;
}
