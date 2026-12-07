/*
 * XREFs of CrmGlobalsPollTelemetryRegistration
 * Callers:
 *     CrmGlobalsPeriodicTelemetry
 * Callees:
 *     <none>
 */

__int64 __fastcall CrmGlobalsPollTelemetryRegistration(__int64 a1, _RTL_SRWLOCK *a2, int a3, unsigned int a4)
{
  _RTL_SRWLOCK *i; // rax
  __int64 v9; // rdx

  RtlAcquireSRWLockShared(a2);
  for ( i = (_RTL_SRWLOCK *)a2[7].Ptr; i != &a2[7]; ++a4 )
  {
    if ( HIDWORD(i[44].Ptr) || !HIDWORD(i[15].Ptr) )
    {
      v9 = a4;
      *(_DWORD *)(a1 + 4LL * a4 + 776) |= a3;
      HIDWORD(i[44].Ptr) = 0;
    }
    else
    {
      v9 = a4;
    }
    if ( LODWORD(i[45].Ptr) || HIDWORD(i[15].Ptr) == 1 )
    {
      *(_DWORD *)(a1 + 4 * v9 + 844) |= a3;
      LODWORD(i[45].Ptr) = 0;
    }
    i = (_RTL_SRWLOCK *)i->Ptr;
  }
  RtlReleaseSRWLockShared(a2);
  return a4;
}
