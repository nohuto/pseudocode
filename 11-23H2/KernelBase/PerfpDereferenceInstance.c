/*
 * XREFs of PerfpDereferenceInstance @ 0x180075B18
 * Callers:
 *     PerfpCloseInstance @ 0x180075A8C (PerfpCloseInstance.c)
 *     PerfpNextInstance @ 0x1800F676A (PerfpNextInstance.c)
 *     PerfQueryInstance @ 0x1801658F0 (PerfQueryInstance.c)
 *     PerfpAddQueryItemToStream @ 0x180165F50 (PerfpAddQueryItemToStream.c)
 *     PerfpEnumerateInstances @ 0x180166530 (PerfpEnumerateInstances.c)
 *     PerfpFindQueryItemInstance @ 0x180166900 (PerfpFindQueryItemInstance.c)
 *     PerfpValidateCounter @ 0x180167184 (PerfpValidateCounter.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall PerfpDereferenceInstance(__int64 *a1)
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
