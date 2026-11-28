/*
 * XREFs of sub_18008A554 @ 0x18008A554
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 __fastcall sub_18008A554(PSID *Sid)
{
  NTSTATUS v1; // eax
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+60h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 4864;
  v1 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x200u, 0x1000u, 0, 0, 0, 0, 0, 0, Sid);
  if ( v1 < 0 )
    return sub_1800FD3C0(retaddr, 75LL, "onecore\\base\\appmodel\\trust\\trustlabelhelpersbase.cpp", (unsigned int)v1);
  else
    return 0LL;
}
