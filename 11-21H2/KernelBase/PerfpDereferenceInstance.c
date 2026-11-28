/*
 * XREFs of PerfpDereferenceInstance @ 0x180073030
 * Callers:
 *     PerfpCloseInstance @ 0x180072FA4 (PerfpCloseInstance.c)
 *     PerfpNextInstance @ 0x1800CE30A (PerfpNextInstance.c)
 *     PerfQueryInstance @ 0x180137180 (PerfQueryInstance.c)
 *     PerfpAddQueryItemToStream @ 0x1801377B4 (PerfpAddQueryItemToStream.c)
 *     PerfpEnumerateInstances @ 0x180137D98 (PerfpEnumerateInstances.c)
 *     PerfpFindQueryItemInstance @ 0x18013816C (PerfpFindQueryItemInstance.c)
 *     PerfpValidateCounter @ 0x180138A9C (PerfpValidateCounter.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall PerfpDereferenceInstance(__int64 *a1)
{
  signed __int32 v1; // eax
  __int64 *v3; // rax
  __int64 **v4; // rcx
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
