/*
 * XREFs of AnFwFadeCompletion
 * Callers:
 *     BgpConsoleDisplayCharacter
 *     BgpConsoleDisplayString
 *     BgpFwLibraryDisable
 *     ResFwFreeContext
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 *     BgpGxRectangleDestroy
 *     KeWaitForSingleObject
 *     LogFwStat
 */

void AnFwFadeCompletion()
{
  if ( (dword_140C0E4B0 & 0xC00) != 0xC00 )
  {
    LogFwStat(0, 7, 0LL);
    BgpFwReleaseLock();
    KeWaitForSingleObject(&stru_140D16C00, Executive, 0, 0, 0LL);
    BgpFwAcquireLock();
    if ( qword_140C0B518 )
    {
      BgpGxRectangleDestroy((_DWORD *)qword_140C0B518);
      qword_140C0B518 = 0LL;
    }
    if ( qword_140C0B548 )
    {
      BgpGxRectangleDestroy((_DWORD *)qword_140C0B548);
      qword_140C0B548 = 0LL;
    }
    if ( qword_140C0B550 )
    {
      BgpGxRectangleDestroy((_DWORD *)qword_140C0B550);
      qword_140C0B550 = 0LL;
    }
    if ( qword_140C0B558 )
    {
      BgpGxRectangleDestroy((_DWORD *)qword_140C0B558);
      qword_140C0B558 = 0LL;
    }
    if ( qword_140C0B588 )
    {
      BgpGxRectangleDestroy((_DWORD *)qword_140C0B588);
      qword_140C0B588 = 0LL;
    }
    if ( qword_140C0B590 )
    {
      BgpGxRectangleDestroy((_DWORD *)qword_140C0B590);
      qword_140C0B590 = 0LL;
    }
  }
}
