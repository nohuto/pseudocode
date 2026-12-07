/*
 * XREFs of NtUserUpdatePerUserSystemParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     xxxUpdatePerUserSystemParameters
 */

__int64 __fastcall NtUserUpdatePerUserSystemParameters(unsigned int a1)
{
  __int64 updated; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _BYTE v8[8]; // [rsp+20h] [rbp-68h] BYREF
  GUID ActivityId; // [rsp+28h] [rbp-60h] BYREF
  int v10; // [rsp+38h] [rbp-50h]
  char v11; // [rsp+50h] [rbp-38h]
  __int64 v12; // [rsp+60h] [rbp-28h]

  memset_0(v8, 0, 0x48uLL);
  EtwActivityIdControl(3u, &ActivityId);
  v12 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v10 = 32;
  v11 = -1;
  EnterCrit(0LL, 0LL);
  updated = (int)xxxUpdatePerUserSystemParameters((Gre::Base *)a1, (__int64)v8);
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return updated;
}
