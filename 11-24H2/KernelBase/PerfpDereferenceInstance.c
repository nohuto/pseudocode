/*
 * XREFs of PerfpDereferenceInstance @ 0x18009979C
 * Callers:
 *     PerfpFindQueryItemInstance @ 0x1800979E8 (PerfpFindQueryItemInstance.c)
 *     PerfpAddQueryItemToStream @ 0x180098658 (PerfpAddQueryItemToStream.c)
 *     PerfpEnumerateInstances @ 0x180099248 (PerfpEnumerateInstances.c)
 *     PerfpNextInstance @ 0x18009971C (PerfpNextInstance.c)
 *     PerfpCloseInstance @ 0x1800999BC (PerfpCloseInstance.c)
 *     PerfpValidateCounter @ 0x18009B1F0 (PerfpValidateCounter.c)
 *     PerfQueryInstance @ 0x18015ABB0 (PerfQueryInstance.c)
 * Callees:
 *     <none>
 */

void __fastcall PerfpDereferenceInstance(__int64 *a1)
{
  signed __int32 v1; // eax
  signed __int32 v3; // ett
  __int64 *v4; // rcx
  __int64 **v5; // rax

  v1 = *((_DWORD *)a1 + 12);
  while ( v1 > 1 )
  {
    v3 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 12, v1 - 1, v1);
    if ( v3 == v1 )
      return;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1[2]);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 12, 0xFFFFFFFF) == 1 )
  {
    v4 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (v5 = (__int64 **)a1[1], *v5 != a1) )
      __fastfail(3u);
    *v5 = v4;
    v4[1] = (__int64)v5;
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
