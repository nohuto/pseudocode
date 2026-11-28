/*
 * XREFs of sub_18013AA60 @ 0x18013AA60
 * Callers:
 *     sub_1800167F4 @ 0x1800167F4 (sub_1800167F4.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180138174 @ 0x180138174 (sub_180138174.c)
 *     sub_18013A4B0 @ 0x18013A4B0 (sub_18013A4B0.c)
 *     sub_18013A66C @ 0x18013A66C (sub_18013A66C.c)
 */

char __fastcall sub_18013AA60(__int64 a1, unsigned int a2)
{
  _DWORD *v3; // rcx
  PRTL_SRWLOCK SRWLock; // [rsp+20h] [rbp-28h] BYREF
  _DWORD *v6; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = a2;
  v3 = (_DWORD *)sub_18013A4B0(a1, (void (__cdecl *)())sub_180136DB0)[1];
  if ( !v3 || !*v3 || !sub_18000AE20((__int64)v3, 0x400000000000LL) )
    return 0;
  sub_180041F1C(&SRWLock, (_RTL_SRWLOCK *)(a1 + 8));
  sub_180138174(&v6, *(_DWORD **)(a1 + 16), *(_QWORD *)(a1 + 24), &v7);
  if ( v6 != *(_DWORD **)(a1 + 24) && *v6 == v7 )
  {
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return 0;
  }
  sub_18013A66C((_QWORD *)(a1 + 16), (__int64)v6, &v7, 4uLL);
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  return 1;
}
