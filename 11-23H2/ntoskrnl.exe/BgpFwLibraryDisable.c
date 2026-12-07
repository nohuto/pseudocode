/*
 * XREFs of BgpFwLibraryDisable
 * Callers:
 *     BgLibraryDisable
 *     BgpFwLibraryDestroy
 * Callees:
 *     AnFwDisableBackgroundUpdateTimer
 *     AnFwDisplayProgressIndicator
 *     AnFwFadeCompletion
 *     BgpFoDestroy
 *     BgpFwFreeMemory
 *     BgpTxtDestroyRegion
 *     LogFwReport
 *     ResFwpPageOutBackground
 */

__int64 BgpFwLibraryDisable()
{
  __int64 result; // rax

  result = (unsigned int)dword_140C0E4B0;
  if ( (dword_140C0E4B0 & 2) != 0 )
  {
    if ( (dword_140C0E4B0 & 0x4000000) != 0 )
    {
      AnFwDisableBackgroundUpdateTimer();
    }
    AnFwFadeCompletion();
    if ( qword_140C0E578 )
    {
      BgpTxtDestroyRegion(qword_140C0E578);
      if ( (PVOID)BgpTextRegionSave == qword_140C0E578 )
      {
        BgpTextRegionSave = 0LL;
      }
      qword_140C0E578 = 0LL;
    }
    AnFwDisplayProgressIndicator(0);
    if ( qword_140C0E570 )
    {
      BgpTxtDestroyRegion(qword_140C0E570);
      if ( (PVOID)BgpAnimationRegionSave == qword_140C0E570 )
      {
        BgpAnimationRegionSave = 0LL;
      }
      qword_140C0E570 = 0LL;
    }
    if ( p3 )
    {
      BgpFoDestroy(p3);
      if ( *(_QWORD *)p3 )
      {
        if ( (*((_DWORD *)p3 + 3) & 1) == 0 )
        {
          BgpFwFreeMemory(*(_DWORD **)p3);
        }
      }
      BgpFwFreeMemory(p3);
      p3 = 0LL;
    }
    LogFwReport();
    ResFwpPageOutBackground();
    result = 0LL;
    dword_140C0E4B0 &= ~2u;
    BgInternal = 0LL;
    qword_140C0E460 = 0LL;
    xmmword_140C0E450 = 0LL;
  }
  return result;
}
