/*
 * XREFs of PopRecalculateCBTriggerLevels
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     PopAcquirePolicyLock
 *     PopBatteryCheckTrigger
 *     PopDiagTraceBatteryTriggerFlags
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopRecalculateCBTriggerLevels(unsigned int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  unsigned int v3; // ecx
  _BYTE *v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rsi
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  PopAcquirePolicyLock();
  v1 = 0;
  v2 = 0LL;
  v9 = 0;
  v3 = 0;
  do
  {
    v4 = PopPolicy;
    v5 = 3LL * v3;
    if ( (*(&PopCB + 2 * v5 + 83) & 0x80u) == 0 )
    {
      *(&PopCB + 2 * v5 + 86) = *((_DWORD *)PopPolicy + 6 * v2 + 25);
      if ( v4[24 * v2 + 96] )
      {
        *(&PopCB + 2 * v5 + 83) |= 0x80u;
        PopDiagTraceBatteryTriggerFlags(&v9, (__int64)(&PopCB + 2 * v5 + 82));
        v1 = v9;
        v6 = 3LL * v9;
        v7 = 24LL * v9;
        if ( PopBatteryCheckTrigger((__int64)&PopCB + v7 + 328) )
        {
          *(&PopCB + 2 * v6 + 83) |= 2u;
          PopDiagTraceBatteryTriggerFlags(&v9, (__int64)&PopCB + v7 + 328);
          v1 = v9;
        }
      }
    }
    v9 = ++v1;
    v3 = v1;
    v2 = v1;
  }
  while ( v1 < 4 );
  return PopReleasePolicyLock();
}
