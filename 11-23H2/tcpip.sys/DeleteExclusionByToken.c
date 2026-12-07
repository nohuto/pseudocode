/*
 * XREFs of DeleteExclusionByToken
 * Callers:
 *     AcquirePortReservationWithFlags
 *     InetReleasePortReservation
 * Callees:
 *     DeleteExclusion
 */

char __fastcall DeleteExclusionByToken(RTL_BITMAP *a1, int a2, __int64 a3, _QWORD *a4)
{
  PULONG *p_Buffer; // r10
  PULONG Buffer; // rdx

  *a4 = 0LL;
  p_Buffer = &a1[8].Buffer;
  Buffer = a1[8].Buffer;
  if ( !Buffer )
  {
    return 0;
  }
  while ( a2 != Buffer[3] )
  {
    p_Buffer = (PULONG *)Buffer;
    Buffer = *(PULONG *)Buffer;
    if ( !Buffer )
    {
      return 0;
    }
  }
  if ( a3 && a3 != *((_QWORD *)Buffer + 5) )
  {
    return 0;
  }
  *p_Buffer = *(PULONG *)Buffer;
  *a4 = *((_QWORD *)Buffer + 4);
  DeleteExclusion(a1, (unsigned __int16 *)Buffer);
  return 1;
}
