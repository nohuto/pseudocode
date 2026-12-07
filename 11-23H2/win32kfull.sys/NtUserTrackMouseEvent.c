/*
 * XREFs of NtUserTrackMouseEvent
 * Callers:
 *     <none>
 * Callees:
 *     QueryTrackMouseEvent
 *     TrackMouseEvent
 *     UserSetLastError
 */

BOOL NtUserTrackMouseEvent(LPTRACKMOUSEEVENT EventTrack)
{
  tagTRACKMOUSEEVENT *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int TrackMouseEvent; // ebx
  tagTRACKMOUSEEVENT EventTracka; // [rsp+38h] [rbp-40h] BYREF

  memset(&EventTracka, 0, sizeof(EventTracka));
  EnterCrit(0LL, 0LL);
  v2 = EventTrack;
  if ( (unsigned __int64)EventTrack >= MmUserProbeAddress )
  {
    v2 = (tagTRACKMOUSEEVENT *)MmUserProbeAddress;
  }
  EventTracka = *v2;
  if ( _mm_cvtsi128_si32(*(__m128i *)&EventTracka.cbSize) == 24 )
  {
    if ( (EventTracka.dwFlags & 0x3FFFFFEC) != 0 )
    {
      UserSetLastError(1004);
      TrackMouseEvent = 0;
    }
    else if ( (EventTracka.dwFlags & 0x40000000) != 0 )
    {
      TrackMouseEvent = QueryTrackMouseEvent((__int64)&EventTracka);
      *EventTrack = EventTracka;
    }
    else
    {
      TrackMouseEvent = ::TrackMouseEvent(&EventTracka);
    }
  }
  else
  {
    UserSetLastError(87);
    TrackMouseEvent = 0;
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return TrackMouseEvent;
}
