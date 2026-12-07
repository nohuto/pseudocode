/*
 * XREFs of AlpcpReleasePagedPoolQuota
 * Callers:
 *     AlpcMessageDestroyProcedure
 *     AlpcpCaptureMessageData
 *     AlpcpCreateReserve
 *     AlpcpCreateSecurityContext
 *     AlpcSecurityDestroyProcedure
 * Callees:
 *     PsReturnProcessPagedPoolQuota
 */

unsigned __int64 __fastcall AlpcpReleasePagedPoolQuota(ULONG_PTR a1, ULONG_PTR a2)
{
  unsigned __int64 result; // rax

  if ( a1 )
  {
    result = a2 + *(_QWORD *)(a1 + 2072);
    if ( result >= 0x1000 )
    {
      return PsReturnProcessPagedPoolQuota(a1, a2);
    }
    else
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 2072), a2);
    }
  }
  return result;
}
