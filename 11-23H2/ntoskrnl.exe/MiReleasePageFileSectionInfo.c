/*
 * XREFs of MiReleasePageFileSectionInfo
 * Callers:
 *     MiBuildReservationCluster
 *     MiGetPageFileSectionForReservation
 *     MiReservePageFileSpace
 * Callees:
 *     MiDecrementModifiedWriteCount
 *     MiReleaseControlAreaWaiters
 *     MiUnlockProtoPoolPage
 */

__int64 *__fastcall MiReleasePageFileSectionInfo(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    MiUnlockProtoPoolPage(v2, *(_BYTE *)(a1 + 32));
  }
  result = MiDecrementModifiedWriteCount(*(_QWORD *)a1, 0);
  if ( result )
  {
    return (__int64 *)MiReleaseControlAreaWaiters(result);
  }
  return result;
}
