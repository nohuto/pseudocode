/*
 * XREFs of VidSchiResume
 * Callers:
 *     VidSchiHandleControlEvent
 * Callees:
 *     VidSchiSetSchedulerStatus
 */

LONG __fastcall VidSchiResume(__int64 a1)
{
  LONG result; // eax

  result = VidSchiSetSchedulerStatus(a1, 1, 1);
  if ( *(_DWORD *)(a1 + 724) )
  {
    *(_QWORD *)(a1 + 1224) = SharedUserData.TickCountQuad;
    return KeSetEvent((PRKEVENT)(a1 + 1192), 0, 0);
  }
  return result;
}
