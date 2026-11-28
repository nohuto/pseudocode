/*
 * XREFs of Ipv4pConfigureIscsiAddress @ 0x1C01B07F0
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x1C0095214 (Ipv4pConfigureIscsiInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     IppConfigureIscsiAddress @ 0x1C018B154 (IppConfigureIscsiAddress.c)
 */

__int64 __fastcall Ipv4pConfigureIscsiAddress(__int64 *a1, __int64 a2)
{
  int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]

  v2 = *(_DWORD *)(a2 + 18);
  v6 = 0;
  v5 = v2;
  v4 = a1[2];
  return IppConfigureIscsiAddress(a1, (__int64)&v4, a2);
}
