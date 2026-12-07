/*
 * XREFs of IsPenIVEnabled
 * Callers:
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     RIMInitialize
 * Callees:
 *     isChildPartition
 *     UseVelocityToEnableIV
 */

char __fastcall IsPenIVEnabled(__int64 a1)
{
  __int64 v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( UseVelocityToEnableIV(a1) || isChildPartition(v1) && byte_1C02868E5 )
  {
    return 1;
  }
  return v2;
}
