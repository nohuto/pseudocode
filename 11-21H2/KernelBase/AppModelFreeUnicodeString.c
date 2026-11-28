/*
 * XREFs of AppModelFreeUnicodeString @ 0x18000AC2C
 * Callers:
 *     KIsUnlockSettingEnabled @ 0x18000AAF8 (KIsUnlockSettingEnabled.c)
 *     KIsSideloadingEnabled @ 0x18013674C (KIsSideloadingEnabled.c)
 *     KSetIsUnlockSettingEnabled @ 0x180136820 (KSetIsUnlockSettingEnabled.c)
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
