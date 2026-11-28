/*
 * XREFs of sub_18008B5C0 @ 0x18008B5C0
 * Callers:
 *     sub_18008B52C @ 0x18008B52C (sub_18008B52C.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18008B5C0(_DWORD *a1)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  _OWORD SystemInformation[2]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  memset(SystemInformation, 0, sizeof(SystemInformation));
  v2 = NtQuerySystemInformation(SystemCodeIntegrityPolicyInformation, SystemInformation, 0x20u, 0LL);
  v3 = v2 | 0x10000000;
  if ( v2 < 0 )
  {
    sub_180013598((int)retaddr, 20, (int)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp", v3);
    return v3;
  }
  else
  {
    *a1 = (SystemInformation[0] & 0xA0000000) != 0;
    return 0LL;
  }
}
