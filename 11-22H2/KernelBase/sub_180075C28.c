/*
 * XREFs of sub_180075C28 @ 0x180075C28
 * Callers:
 *     sub_180075B9C @ 0x180075B9C (sub_180075B9C.c)
 *     sub_1800FDE3A @ 0x1800FDE3A (sub_1800FDE3A.c)
 *     PerfQueryInstance @ 0x18016CF40 (PerfQueryInstance.c)
 *     sub_18016D5A0 @ 0x18016D5A0 (sub_18016D5A0.c)
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 *     sub_18016DF50 @ 0x18016DF50 (sub_18016DF50.c)
 *     sub_18016E7D4 @ 0x18016E7D4 (sub_18016E7D4.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall sub_180075C28(__int64 *a1)
{
  signed __int32 v1; // eax
  __int64 *v3; // rcx
  __int64 **v4; // rax
  signed __int32 v5; // ett

  v1 = *((_DWORD *)a1 + 12);
  while ( v1 > 1 )
  {
    v5 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 12, v1 - 1, v1);
    if ( v5 == v1 )
      return;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1[2]);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 12, 0xFFFFFFFF) == 1 )
  {
    v3 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (v4 = (__int64 **)a1[1], *v4 != a1) )
      __fastfail(3u);
    *v4 = v3;
    v3[1] = (__int64)v4;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1[2]);
    (*(void (__fastcall **)(__int64 *, _QWORD))(*(_QWORD *)(a1[2] + 176) + 40LL))(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1[2] + 176) + 48LL));
  }
  else
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1[2]);
  }
}
