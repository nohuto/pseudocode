/*
 * XREFs of ?AddRef@CBaseBar@@UEAAKXZ
 * Callers:
 *     ?AddRef@CACLIShellFolder@@W7EAAKXZ
 *     ?AddRef@CACLIShellFolder@@WCI@EAAKXZ
 *     ?AddRef@CACLIShellFolder@@WDA@EAAKXZ
 *     ?AddRef@CBaseBar@@WBA@EAAKXZ
 *     ?AddRef@CBaseBar@@WBI@EAAKXZ
 *     ?AddRef@CBaseBar@@WCA@EAAKXZ
 *     ?AddRef@CBaseBar@@WCI@EAAKXZ
 *     ?AddRef@CMenuDeskBar@@WJA@EAAKXZ
 *     ?AddRef@CMenuDeskBar@@WJI@EAAKXZ
 *     ?AddRef@CMenuDeskBar@@WKA@EAAKXZ
 *     ?AddRef@CTrackPopupBar@@WII@EAAKXZ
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
