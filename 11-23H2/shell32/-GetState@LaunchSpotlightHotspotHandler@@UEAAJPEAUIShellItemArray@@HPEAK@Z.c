/*
 * XREFs of ?GetState@LaunchSpotlightHotspotHandler@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1805096A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LaunchSpotlightHotspotHandler::GetState(
        LaunchSpotlightHotspotHandler *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v4; // eax

  *a4 = 0;
  v4 = *a4;
  if ( *((_BYTE *)this + 122) )
    v4 = 1;
  *a4 = v4;
  return 0LL;
}
