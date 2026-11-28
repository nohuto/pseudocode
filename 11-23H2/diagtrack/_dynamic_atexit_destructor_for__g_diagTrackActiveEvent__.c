/*
 * XREFs of _dynamic_atexit_destructor_for__g_diagTrackActiveEvent__ @ 0x18036D6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180054FBC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall dynamic_atexit_destructor_for__g_diagTrackActiveEvent__(__int64 a1, void *a2)
{
  if ( g_diagTrackActiveEvent )
    wil::details::CloseHandle(g_diagTrackActiveEvent, a2);
}
