/*
 * XREFs of IppDelayExecutionAlertable
 * Callers:
 *     IpGetAllResolveNeighborParameters
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppDelayExecutionAlertable(int a1)
{
  signed __int64 i; // rdi
  NTSTATUS result; // eax
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = -10000 * a1;
  for ( i = SharedUserData.TickCountQuad - Interval.QuadPart / KeQueryTimeIncrement();
        ;
        Interval.QuadPart = -((i - SharedUserData.TickCountQuad) * KeQueryTimeIncrement()) )
  {
    result = KeDelayExecutionThread(0, 1u, &Interval);
    if ( !result )
    {
      break;
    }
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      return STATUS_THREAD_IS_TERMINATING;
    }
    if ( (__int64)SharedUserData.TickCountQuad >= i )
    {
      return 0;
    }
  }
  return result;
}
