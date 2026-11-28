/*
 * XREFs of ?AddRef@CBaseBar@@UEAAKXZ @ 0x1800F36F0
 * Callers:
 *     ?AddRef@CACLIShellFolder@@W7EAAKXZ @ 0x18013F840 (-AddRef@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBA@EAAKXZ @ 0x18013F860 (-AddRef@CBaseBar@@WBA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBI@EAAKXZ @ 0x18013F880 (-AddRef@CBaseBar@@WBI@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCA@EAAKXZ @ 0x18013F8A0 (-AddRef@CBaseBar@@WCA@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WCI@EAAKXZ @ 0x18013F8C0 (-AddRef@CACLIShellFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WDA@EAAKXZ @ 0x18013F8E0 (-AddRef@CACLIShellFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCI@EAAKXZ @ 0x18014CFF0 (-AddRef@CBaseBar@@WCI@EAAKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WII@EAAKXZ @ 0x18014D010 (-AddRef@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x18014D030 (-AddRef@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJI@EAAKXZ @ 0x18014D050 (-AddRef@CMenuDeskBar@@WJI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WKA@EAAKXZ @ 0x18014D070 (-AddRef@CMenuDeskBar@@WKA@EAAKXZ.c)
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
