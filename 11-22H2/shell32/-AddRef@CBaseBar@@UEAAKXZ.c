/*
 * XREFs of ?AddRef@CBaseBar@@UEAAKXZ @ 0x1800E8720
 * Callers:
 *     ?AddRef@CACLIShellFolder@@W7EAAKXZ @ 0x180174B70 (-AddRef@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBA@EAAKXZ @ 0x180174B90 (-AddRef@CBaseBar@@WBA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBI@EAAKXZ @ 0x180174BB0 (-AddRef@CBaseBar@@WBI@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCA@EAAKXZ @ 0x180174BD0 (-AddRef@CBaseBar@@WCA@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WCI@EAAKXZ @ 0x180174BF0 (-AddRef@CACLIShellFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WDA@EAAKXZ @ 0x180174C10 (-AddRef@CACLIShellFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCI@EAAKXZ @ 0x180182650 (-AddRef@CBaseBar@@WCI@EAAKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WII@EAAKXZ @ 0x180182670 (-AddRef@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x180182690 (-AddRef@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJI@EAAKXZ @ 0x1801826B0 (-AddRef@CMenuDeskBar@@WJI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WKA@EAAKXZ @ 0x1801826D0 (-AddRef@CMenuDeskBar@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::AddRef(CBaseBar *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 14) + 1);
  *((_DWORD *)this + 14) = result;
  return result;
}
