/*
 * XREFs of Ipv4pConfigureIscsiAddress
 * Callers:
 *     Ipv4pConfigureIscsiInterface
 * Callees:
 *     __security_check_cookie
 *     IppConfigureIscsiAddress
 */

__int64 __fastcall Ipv4pConfigureIscsiAddress(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]

  v2 = *(_DWORD *)(a2 + 18);
  v6 = 0;
  v5 = v2;
  v4 = *(_QWORD *)(a1 + 16);
  return IppConfigureIscsiAddress((volatile signed __int32 *)a1, (__int64)&v4, a2);
}
