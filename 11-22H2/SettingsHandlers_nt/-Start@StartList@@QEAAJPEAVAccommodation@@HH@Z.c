/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x18022B790
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x180226708 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180227B30 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18022B7B0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18022B7B0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 */

Start *__fastcall StartList::Start(Start *this, struct Accommodation *a2, void *a3)
{
  return (Start *)StartList::Start(this, a2, a3, (int)a3, 0);
}
