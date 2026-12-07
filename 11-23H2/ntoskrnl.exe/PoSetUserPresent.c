/*
 * XREFs of PoSetUserPresent
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopSetSystemState
 */

void __fastcall PoSetUserPresent(__int32 a1)
{
  char v2; // bl
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+38h] [rbp-20h]
  int v5; // [rsp+3Ch] [rbp-1Ch]

  v2 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    PopAcquirePolicyLock();
    v2 = 1;
  }
  if ( (xmmword_140D1EAD0 & 0x8000) != 0 )
  {
    v3 = 0LL;
    v4 = 0;
    v5 = 0;
    EtwTraceKernelEvent((__int64)&v3, 1u, 0x80008000, 4673, 4200450);
  }
  PopSetSystemState(4, a1);
  if ( v2 )
  {
    PopReleasePolicyLock();
  }
}
