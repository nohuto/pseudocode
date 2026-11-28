/*
 * XREFs of IsNotifyInitiateLockExecutePresent @ 0x1400441D8
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004870 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140043DE0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsNotifyInitiateLockExecutePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E20E8 == 1 )
    return 1;
  if ( dword_1400E20E8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"RT", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400E20E8 = 2 - (v1 != 0);
  return result;
}
