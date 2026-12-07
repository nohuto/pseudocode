/*
 * XREFs of PopWnfSprActiveSessionChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExQueryWnfStateData
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopSetPowerSettingValueAcDc
 */

__int64 __fastcall PopWnfSprActiveSessionChangeCallback(__int64 a1)
{
  int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+28h] [rbp-30h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  char v6; // [rsp+40h] [rbp-18h]

  v3 = 20;
  v6 = 0;
  v5 = 0LL;
  v1 = ExQueryWnfStateData(a1, &v4, &v5, &v3);
  if ( v1 >= 0 && v3 == 20 )
  {
    PopAcquirePolicyLock();
    PopSetPowerSettingValueAcDc(&GUID_SPR_ACTIVE_SESSION_CHANGE, 0x14u, &v5);
    PopReleasePolicyLock();
  }
  return (unsigned int)v1;
}
