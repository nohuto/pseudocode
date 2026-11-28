/*
 * XREFs of sub_180009F0C @ 0x180009F0C
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 * Callees:
 *     sub_18000A0C0 @ 0x18000A0C0 (sub_18000A0C0.c)
 *     sub_18000A55C @ 0x18000A55C (sub_18000A55C.c)
 *     sub_18008A1D4 @ 0x18008A1D4 (sub_18008A1D4.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180009F0C(_QWORD *a1)
{
  _QWORD *v1; // rdi
  bool v3; // zf
  char v4; // si
  _DWORD *v5; // rcx
  __int64 v7; // rdx
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 39;
  v3 = a1[39] == 0LL;
  *a1 = off_1801B61B8;
  v4 = 1;
  if ( v3 )
    goto LABEL_2;
  sub_18000A55C(a1, &SRWLock);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v4 = 0;
    sub_18008A1D4(v1);
  }
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
LABEL_2:
    v5 = (_DWORD *)a1[6];
    if ( *v5 == 1 )
    {
      LODWORD(SRWLock) = v5[22];
      v7 = 2147942974LL;
      if ( (int)SRWLock < 0 )
        v7 = (unsigned int)SRWLock;
      sub_18000A0C0(v5, v7, &SRWLock);
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
  }
  return sub_18000A00C(a1);
}
